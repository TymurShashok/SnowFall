#include <chrono>
#include <iostream>
#include <thread>
#include <time.h>

int main()
{
    std::srand(time(nullptr));

    const int W = 80;
    const int H = 24;

    char grid[H][W];
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            grid[i][j] = ' ';
        }
    }

    while (true) {

        for (int i = H - 1; i > 0; i--) {
            for (int j = W - 1; j > 0; j--) {
                grid[i][j] = grid[i - 1][j - 1];
            }
        }

        for (int j = 0; j < W; j++) {
            int r = rand() % 40; // 2.5 perc
            grid[0][j] = (r == 1) ? '*' : (r == 0) ? '.'
                                                   : ' ';
        }

        std::string frame = "\033[H";

        for (int i = 0; i < H; i++) {
            for (int j = 0; j < W; j++) {
                frame += grid[i][j];
            }
            frame += '\n';
        }

        std::cout << frame << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
    return 0;
}