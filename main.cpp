#include "raylib.h"

const int SIZE = 24;
const int CELL = 16;

int art[24][24] = {0};

// Fill pixels in the 2D array
void paint(int x, int y, int w, int h, int color)
{
    for (int i = y; i < y + h; i++)
    {
        for (int j = x; j < x + w; j++)
        {
            art[i][j] = color;
        }
    }
}

// Select colors using switch
Color getColor(int code)
{
    switch (code)
    {
        case 0: return Color{255, 235, 240, 255};
        case 1: return Color{55, 45, 65, 255};
        case 2: return Color{255, 245, 220, 255};
        case 3: return Color{255, 160, 190, 255};
        case 4: return Color{40, 35, 50, 255};
        case 5: return WHITE;
        case 6: return Color{255, 180, 190, 255};
        case 7: return Color{240, 100, 130, 255};
        case 8: return Color{170, 120, 220, 255};
        case 9: return RED;
        default: return BLACK;
    }
}

int main()
{
    // Create the cute kitty
    paint(5, 5, 5, 7, 1);
    paint(14, 5, 5, 7, 1);
    paint(4, 9, 16, 10, 1);
    paint(7, 17, 10, 5, 1);

    paint(7, 7, 2, 3, 3);
    paint(15, 7, 2, 3, 3);
    paint(6, 10, 12, 7, 2);
    paint(8, 17, 8, 4, 2);

    // Eyes, cheeks and nose
    paint(9, 12, 2, 2, 4);
    paint(14, 12, 2, 2, 4);
    paint(9, 12, 1, 1, 5);
    paint(14, 12, 1, 1, 5);
    paint(7, 14, 2, 1, 6);
    paint(16, 14, 2, 1, 6);
    paint(11, 14, 2, 1, 7);

    // Bow and heart
    paint(5, 16, 2, 2, 8);
    paint(18, 4, 2, 2, 9);
    paint(17, 5, 4, 2, 9);
    paint(18, 7, 2, 1, 9);

    // Color names in 1D array
    const char *names[10] = {
        "Background", "Outline", "Cream", "Pink",
        "Eyes", "White", "Cheeks", "Nose",
        "Purple", "Heart"
    };

    // Dynamic color counting
    int counts[10] = {0};

    for (int i = 0; i < 24; i++)
    {
        for (int j = 0; j < 24; j++)
        {
            counts[art[i][j]]++;
        }
    }

    int usedColors = 0;

    for (int i = 0; i < 10; i++)
    {
        if (counts[i] > 0)
            usedColors++;
    }

    InitWindow(1100, 760, "Sweet Kitty Pixel Art Gallery");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // BOX 1: Outer frame
        DrawRectangleLines(30, 30, 1040, 700, DARKGRAY);

        // BOX 2: Header
        DrawRectangle(55, 55, 990, 80,
                      Color{255, 220, 230, 255});
        DrawText("SWEET KITTY PIXEL ART",
                 300, 78, 30, DARKPURPLE);

        // BOX 3: Pixel canvas
        DrawRectangleLines(55, 160, 420, 450, DARKGRAY);
        DrawText("PIXEL CANVAS", 170, 170, 20, DARKGRAY);

        // Draw each pixel using nested loops
        for (int i = 0; i < 24; i++)
        {
            for (int j = 0; j < 24; j++)
            {
                int x = 73 + j * CELL;
                int y = 205 + i * CELL;

                DrawRectangle(x, y, CELL, CELL,
                              getColor(art[i][j]));

                DrawRectangleLines(x, y, CELL, CELL,
                                   LIGHTGRAY);
            }
        }

        // BOX 4: Color legend and statistics
        DrawRectangleLines(500, 160, 495, 450, DARKGRAY);
        DrawText("COLOR LEGEND", 650, 175, 22, DARKPURPLE);

        for (int i = 0; i < 10; i++)
        {
            int y = 215 + i * 30;

            DrawRectangle(540, y, 22, 22, getColor(i));
            DrawRectangleLines(540, y, 22, 22, DARKGRAY);

            DrawText(names[i], 580, y, 18, BLACK);
            DrawText(TextFormat("%d pixels", counts[i]),
                     790, y, 18, DARKGRAY);
        }

        DrawText(TextFormat("Total Pixels: %d", 24 * 24),
                 540, 530, 20, DARKBLUE);

        DrawText(TextFormat("Colors Used: %d", usedColors),
                 540, 560, 20, DARKBLUE);

        // BOX 5: Footer
        DrawRectangle(55, 635, 940, 65,
                      Color{255, 220, 230, 255});

        DrawText("Made with C++ and Raylib",
                 370, 655, 22, DARKPURPLE);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}