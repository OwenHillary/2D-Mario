#ifndef Game_hpp
#define Game_hpp

#include "SDL3/SDL.h"
#include  "SDL3_image/SDL_image.h"
#include <iostream>
class Game {
public:
    Game();
    ~Game();
    void init(const char* title,int width, int height, bool fullscreen);
    void handleEvents();
    void update();
    void render();
    void clean(); //mem cleaner
    bool running() {return isRunning;} // continue loop
private:
    int count;
    bool isRunning;
    SDL_Window * window;
    SDL_Renderer *renderer;

};
#endif
