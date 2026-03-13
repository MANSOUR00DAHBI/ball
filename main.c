#define SDL_MAIN_HANDLED
#include <SDL2/SDL.h>

int main(int argc, char *argv[]) {
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window *win = SDL_CreateWindow("Moving Ball",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
        640, 480, 0);
    SDL_Renderer *ren = SDL_CreateRenderer(win, -1, SDL_RENDERER_ACCELERATED);

    int running = 1;
    SDL_Event e;

    // إحداثيات الكرة
    int x = 100, y = 100;
    int dx = 2, dy = 2; // سرعة الحركة

    while (running) {
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_QUIT) {
                running = 0;
            }
        }

        // تحديث الإحداثيات
        x += dx;
        y += dy;

        // ارتداد عند الحواف
        if (x < 0 || x > 620) dx = -dx;
        if (y < 0 || y > 460) dy = -dy;

        // رسم الخلفية
        SDL_SetRenderDrawColor(ren, 0, 0, 0, 255);
        SDL_RenderClear(ren);

        // رسم الكرة
        SDL_SetRenderDrawColor(ren, 255, 0, 0, 255);
        SDL_Rect ball = {x, y, 20, 20};
        SDL_RenderFillRect(ren, &ball);

        SDL_RenderPresent(ren);
        SDL_Delay(16); // تقريباً 60 FPS
    }

    SDL_DestroyRenderer(ren);
    SDL_DestroyWindow(win);
    SDL_Quit();
    return 0;
}
