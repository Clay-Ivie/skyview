
CXX = clang++
CXXFLAGS = -std=c++17 -Wall -Wextra -DNO_FONT_AWESOME

IMGUI = external/imgui
RLIMGUI = external/rlImGui

INCLUDES = -I$(IMGUI) -I$(RLIMGUI) \
           $(shell pkg-config --cflags raylib)

LIBS = $(shell pkg-config --libs raylib)

SOURCES = main.cpp \
          $(IMGUI)/imgui.cpp \
          $(IMGUI)/imgui_draw.cpp \
          $(IMGUI)/imgui_tables.cpp \
          $(IMGUI)/imgui_widgets.cpp \
          $(RLIMGUI)/rlImGui.cpp

skyview: $(SOURCES)
	$(CXX) $(CXXFLAGS) $(INCLUDES) $(SOURCES) -o skyview $(LIBS)

clean:
	rm -f skyview

.PHONY: clean
