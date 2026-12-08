#include <SDL2/SDL.h>

SDL_Surface* loadMedia(const char* path)
{
    SDL_Surface* loadSurface = SDL_LoadBMP(path);
    if (loadSurface == NULL){
        printf("image could not be loaded! Err: %s\n", SDL_GetError());
    }
    return loadSurface;
}
