#include <SDL2/SDL.h>

SDL_Surface* loadMedia()
{
    SDL_Surface* loadSurface = SDL_LoadBMP("image.bmp");
    if (loadSurface == NULL){
        printf("image could not be loaded! Err: %s\n", SDL_GetError());
    }
    return loadSurface;
}
