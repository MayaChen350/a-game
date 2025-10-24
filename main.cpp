#include <iostream>
#include <raylib-cpp.hpp>
#include <thread>

void render();

void listen_for_input();

auto ballPos = raylib::Vector2(GetScreenWidth() / 2.0f, GetScreenHeight() / 2.0f);
constexpr auto ballSpeed = 5.0f;

int main() {
    InitWindow(800, 600, "Hello World");

    SetTargetFPS(60);
    if (IsWindowReady()) {
        while (!WindowShouldClose()) {
            render();
            listen_for_input();
        }
    }

    CloseWindow();
}

void render() {
    BeginDrawing();

    ClearBackground(BLACK);
    DrawCircleV(ballPos, 20.0f, RED);

    EndDrawing();
}

int keyPressed = -1;

void listen_for_input() {
    keyPressed = IsKeyDown(keyPressed) ? keyPressed : GetKeyPressed();

    switch (keyPressed) {
        case KEY_W:
            ballPos.y -= ballSpeed;
            break;
        case KEY_S:
            ballPos.y += ballSpeed;
            break;
        case KEY_A:
            ballPos.x -= ballSpeed;
            break;
        case KEY_D:
            ballPos.x += ballSpeed;
            break;
        case 0:
            keyPressed = -1;
            break;
        default:
            break;
    }
}
