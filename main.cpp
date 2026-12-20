#include "raylib.h"
#include <string>

// Midnight Chai is drawn from a fixed 24 by 24 grid.
// Each number selects one color in pixelColor().
const int GRID_SIZE = 24;
const int COLOR_COUNT = 12;

int artwork[GRID_SIZE][GRID_SIZE] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 5, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 5, 0, 0, 0, 10, 0, 0, 0, 0, 6, 0, 0, 0},
    {0, 0, 0, 0, 11, 0, 0, 0, 10, 0, 0, 5, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 6, 0, 0, 0, 0, 10, 0, 0, 0, 5, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 4, 4, 4, 4, 4, 0, 0, 0, 0, 0, 0, 11, 0, 0},
    {0, 0, 0, 0, 0, 1, 4, 4, 7, 7, 7, 7, 7, 9, 9, 4, 4, 4, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 4, 4, 9, 9, 9, 8, 8, 8, 8, 9, 9, 6, 9, 4, 4, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 1, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 2, 1, 3, 3, 1, 0, 0},
    {0, 0, 0, 0, 0, 3, 4, 3, 3, 3, 3, 6, 3, 3, 2, 2, 2, 2, 1, 0, 4, 3, 1, 0},
    {0, 0, 0, 0, 0, 1, 4, 3, 3, 3, 3, 6, 3, 3, 2, 2, 2, 2, 0, 0, 0, 3, 1, 0},
    {0, 0, 0, 0, 0, 1, 3, 4, 6, 6, 5, 11, 6, 6, 6, 2, 2, 1, 0, 0, 0, 3, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 4, 3, 3, 6, 6, 6, 3, 2, 2, 2, 1, 0, 3, 3, 1, 1, 0},
    {0, 0, 0, 0, 0, 0, 1, 3, 4, 3, 6, 6, 6, 3, 2, 2, 2, 1, 3, 3, 1, 1, 0, 0},
    {0, 0, 0, 0, 0, 0, 1, 1, 3, 6, 3, 3, 6, 2, 2, 2, 1, 1, 1, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 1, 1, 3, 3, 3, 2, 2, 2, 2, 1, 1, 1, 1, 0, 0, 0, 0, 0},
    {0, 0, 1, 2, 2, 4, 4, 2, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 4, 4, 1, 0, 0},
    {0, 0, 0, 1, 2, 2, 2, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 2, 2, 2, 1, 0},
    {0, 0, 0, 0, 1, 1, 1, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 2, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
};

std::string artTitle = "Midnight Chai";
std::string artTheme = "A warm cup beneath the night sky";
std::string studentName = "Hamad Ullah";
std::string registration = "250201049";
std::string section = "CS_07_B";
std::string cardLabel = "Pixel Art Gallery Card";

std::string colorNames[COLOR_COUNT] = {
    "Night backdrop", "Ink outline", "Deep teal", "Lagoon",
    "Mint light", "Steam cream", "Saffron", "Toast orange",
    "Spice brown", "Dark tea", "Rose steam", "Star gold"
};

// Map each palette code to a Raylib color.
Color pixelColor(int code) {
    switch (code) {
        case 0: return Color{24, 37, 48, 255};
        case 1: return Color{12, 24, 34, 255};
        case 2: return Color{24, 105, 113, 255};
        case 3: return Color{36, 166, 164, 255};
        case 4: return Color{130, 224, 200, 255};
        case 5: return Color{255, 232, 193, 255};
        case 6: return Color{237, 173, 67, 255};
        case 7: return Color{212, 104, 47, 255};
        case 8: return Color{126, 67, 45, 255};
        case 9: return Color{78, 42, 35, 255};
        case 10: return Color{228, 146, 142, 255};
        case 11: return Color{255, 211, 111, 255};
        default: return MAGENTA;
    }
}

// Count every cell directly from the artwork array.
void countPixels(int counts[COLOR_COUNT]) {
    for (int color = 0; color < COLOR_COUNT; color++) {
        counts[color] = 0;
    }
    for (int row = 0; row < GRID_SIZE; row++) {
        for (int col = 0; col < GRID_SIZE; col++) {
            int code = artwork[row][col];
            counts[code]++;
        }
    }
}

// Draw a filled rectangle with a visible border.
void drawBox(int x, int y, int width, int height, Color fill, Color border) {
    DrawRectangle(x, y, width, height, fill);
    DrawRectangleLines(x, y, width, height, border);
}

void drawCanvas(int x, int y, int cellSize) {
    for (int row = 0; row < GRID_SIZE; row++) {
        for (int col = 0; col < GRID_SIZE; col++) {
            int cellX = x + col * cellSize;
            int cellY = y + row * cellSize;
            DrawRectangle(cellX, cellY, cellSize, cellSize, Color{55, 71, 81, 255});
            DrawRectangle(cellX + 1, cellY + 1, cellSize - 1, cellSize - 1,
                          pixelColor(artwork[row][col]));
        }
    }
}

void drawLegend(int counts[COLOR_COUNT], Color textColor, Color mutedColor, Color border) {
    DrawText("COLOR LEGEND", 672, 180, 22, textColor);
    DrawText("Palette code / pixel count", 672, 208, 15, mutedColor);
    int usedColors = 0;
    for (int color = 0; color < COLOR_COUNT; color++) {
        int y = 238 + color * 25;
        drawBox(672, y, 20, 18, pixelColor(color), border);
        DrawText(TextFormat("%02i", color), 701, y + 1, 16, mutedColor);
        DrawText(colorNames[color].c_str(), 730, y + 1, 16, textColor);
        DrawText(TextFormat("%i", counts[color]), 956, y + 1, 16, textColor);
        if (counts[color] > 0) {
            usedColors++;
        }
    }
    DrawLine(672, 551, 1004, 551, border);
    DrawText("PIXEL STATISTICS", 672, 562, 20, textColor);
    int totalCells = GRID_SIZE * GRID_SIZE;
    int artworkPixels = totalCells - counts[0];
    DrawText(TextFormat("Total cells          %i", totalCells), 672, 593, 17, mutedColor);
    DrawText(TextFormat("Artwork pixels       %i", artworkPixels), 672, 619, 17, mutedColor);
    DrawText(TextFormat("Colors used          %i", usedColors), 672, 645, 17, mutedColor);
    DrawText("Artwork pixels exclude code 00.", 672, 697, 14, mutedColor);
}

int main() {
    const int windowWidth = 1060;
    const int windowHeight = 830;
    const int cellSize = 20;
    Color background = Color{12, 22, 31, 255};
    Color panel = Color{20, 35, 46, 255};
    Color border = Color{56, 80, 94, 255};
    Color textColor = Color{235, 242, 240, 255};
    Color mutedColor = Color{164, 186, 195, 255};
    Color accent = Color{255, 211, 111, 255};
    int counts[COLOR_COUNT] = {0};

    InitWindow(windowWidth, windowHeight, "PF Pixel Art Gallery - Midnight Chai");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        countPixels(counts);
        BeginDrawing();
        ClearBackground(background);

        // Outer frame, then the four interior boxes.
        DrawRectangleLines(14, 14, 1032, 802, border);
        drawBox(36, 36, 988, 108, panel, border);
        drawBox(36, 160, 600, 576, panel, border);
        drawBox(652, 160, 372, 576, panel, border);
        drawBox(36, 752, 988, 48, panel, border);

        DrawRectangle(56, 55, 36, 3, accent);
        DrawText(artTitle.c_str(), 56, 64, 38, textColor);
        DrawText(artTheme.c_str(), 56, 112, 17, mutedColor);
        DrawText("PIXEL ARCHIVE", 850, 60, 18, accent);
        DrawText("CARD  /  001", 850, 89, 16, mutedColor);

        DrawText("PIXEL CANVAS", 56, 179, 22, textColor);
        DrawText("24 x 24", 550, 181, 17, accent);
        drawCanvas(96, 216, cellSize);
        DrawText("FIG. 01  /  MIDNIGHT CHAI", 96, 705, 15, mutedColor);

        drawLegend(counts, textColor, mutedColor, border);

        std::string footer = studentName + "   |   " + registration + "   |   " + section;
        DrawText(footer.c_str(), 56, 767, 19, textColor);
        DrawText(cardLabel.c_str(), 808, 767, 18, accent);

        EndDrawing();
    }
    CloseWindow();
    return 0;
}
