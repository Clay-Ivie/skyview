#include "raylib.h"
#include "raymath.h"
#include "imgui.h"
#include "rlImGui.h"
#include <cmath>
#include <vector>
#include <iostream>
#include <deque>

void LoadGuiFonts() {
    ImGui::GetIO().Fonts->AddFontDefaultBitmap();
}

int main() {
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(600, 600, "Skyview");

    SetWindowPosition(0,0);
    SetTargetFPS(60);

    Vector2 plane = {200, 400};
    Vector2 velocity = {80, -35};
    Vector2 direction = Vector2Normalize(velocity);
    std::deque<Vector2> trail;
    
    //Setting plane variables for drawing
    float planeSize = 50.0f;
    float planeEdge = planeSize / 2;
    Texture2D planeTexture = LoadTexture("plane.png");
    Rectangle planeSource = {0, 0, (float)planeTexture.width, (float)planeTexture.height};
    Rectangle planeDest = {plane.x, plane.y, planeSize, planeSize};
    Vector2 planeCenter = {planeSize / 2, planeSize / 2};
    float rotation = atan2f(velocity.y, velocity.x) * RAD2DEG + 90.0f;

    // Toggle options booleans
    bool showContrail = true;

    // GUI Setup
    rlImGuiSetLoadFontsCallback(LoadGuiFonts);
    rlImGuiSetup(true);

    while (!WindowShouldClose()) {
        float dt = GetFrameTime();
        float sh = GetScreenHeight();
        float sw = GetScreenWidth();
        if (plane.x - planeEdge <= 0 || plane.x + planeEdge >= sw) {
            velocity.x = -velocity.x;
        }
        if (plane.y - planeEdge <= 0 || plane.y + planeEdge >= sh) {
            velocity.y = -velocity.y;
        }
        // Update the plane's position
        plane.x += velocity.x * dt;
        plane.y += velocity.y * dt;
        planeDest = {plane.x, plane.y, planeSize, planeSize};
        rotation = atan2f(velocity.y, velocity.x) * RAD2DEG + 90.0f;

        //Update contrail vector
        trail.push_back(plane);

        if (trail.size() > 50) {
            trail.pop_front();
        }

        // Begin drawing based on the above parameters
        BeginDrawing();

        ClearBackground(SKYBLUE);

        // Draw the airplane
        DrawTexturePro(
            planeTexture,
            planeSource,
            planeDest,
            planeCenter,
            rotation,
            WHITE
        );

        // Draw the contrails if the setting is selected
        if (showContrail) {
            for (const Vector2& position : trail) {
                DrawRectangle(position.x, position.y, 5, 5, WHITE);
            }
        }

        // GUI Display
        rlImGuiBegin();
        ImGui::Begin("Skyview Settings");
        ImGui::Checkbox("Contrail", &showContrail);
        ImGui::End();
        rlImGuiEnd();
        EndDrawing();
    }
    UnloadTexture(planeTexture);
    rlImGuiShutdown();
    CloseWindow();
}