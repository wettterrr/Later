#include <SDL2/SDL.h>
#include <stdio.h>
#include "loadMedia.h"

const int SCREEN_WIDTH = 650;
const int SCREEN_HEIGHT = 480;

int main(void)
{
    if  (SDL_Init( SDL_INIT_VIDEO ) < 0)
    {
        printf("SDL could not init! Err: %s\n", SDL_GetError());
        return 1;
    }

    SDL_Window* window = SDL_CreateWindow("Test", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);

    if (window == NULL){
        printf("window could not be created! Err: %s\n", SDL_GetError());
        SDL_Quit();
        return 2;
    }
    SDL_Surface* screen_surface = SDL_GetWindowSurface(window);

    if (screen_surface == NULL){
        printf("Surface error: %s\n", SDL_GetError());
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 3;
    }
    SDL_FillRect(screen_surface, NULL, SDL_MapRGB(screen_surface->format, 50, 120, 200));
    SDL_Surface* image = loadMedia("image.bmp");
    if(image == NULL){
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 4;
    }
    SDL_BlitSurface(image, NULL, screen_surface, NULL);
    SDL_UpdateWindowSurface(window);

    SDL_Event event;
    bool running = true;

    while(running){
        while (SDL_PollEvent(&event)){
            if (event.type == SDL_QUIT || (event.type == SDL_KEYDOWN && event.key.keysym.sym == SDLK_ESCAPE)){
                    running = false;
            }
        }
    }
}
