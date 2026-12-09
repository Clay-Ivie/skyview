# Skyview

 Skyview is a an 3D scene editor centered on objects in the sky, mostly planes, but includes other items such as clouds, horizons, and more. Play around with it to create a scene you enjoy. 

## Prerequisites

Skyview is written in C++ using the [raylib](https://www.raylib.com/) graphics library.

To build Skyview on macOS, you'll need:

- A C++ compiler (Apple Clang)
- Make
- raylib
- Git (to clone the repository)

### Installing dependencies (macOS)

Install the Xcode Command Line Tools, which include the compiler and Make:

```bash
xcode-select --install
```

Install raylib using [Homebrew](https://brew.sh/):

```bash
brew install raylib
```

## Installation

1. Clone the skyview repository:

   ```bash
   git clone https://github.com/Clay-Ivie/skyview.git
   ```

2. Navigate into the project directory:

   ```bash
   cd skyview
   ```

3. Compile the application:

   ```bash
   make
   ```

4. Launch Skyview:

   ```bash
   ./skyview
   ```

## Usage

Once Skyview launches, an airplane moves across the screen and bounces off the window boundaries. The window can be resized.

## Development Status

Skyview is currently in active development. Additional features are planned, including more realistic jetstream trails and multiple airplanes.

**To Do**
- [x] Create scene of planes moving and bouncing when meeting the edges of the screen
- [ ] Add customizable options button for jet trails
- [ ] Add save button for users to save the scene in seperate file
- [ ] Add download button to convert scene into screen saver file that can be applied to users desktops and laptops