#include <stdio.h>
#include <stdlib.h>
#include <SDL2/SDL.h>

int main(){
    FILE *in = stdin;
    char *pthrowaway = calloc(1000,sizeof(char));
    //Reading first line P6 or P3
    fgets(pthrowaway,1000,in);
    //Reading second line the comments
    fgets(pthrowaway,1000,in);
    //reading height and width
    char *pdimension = calloc(1000,sizeof(char));
    fgets(pdimension,1000,in);
    //max image val
    fgets(pthrowaway,1000,in);
    //freeing throawat space
    free(pthrowaway);
    //parsing height and width from image header and freeing memory
    int height = -1;
    int width = -1;
    sscanf(pdimension,"%d %d",&width,&height);
    free(pdimension);

    SDL_Window *pwindow =  SDL_CreateWindow("Image Viewer",SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, width,height,0 );
    SDL_Surface *psurface = SDL_GetWindowSurface(pwindow);

    uint8_t r=0,g=0,b=0;
    uint32_t color=0;

    //getting pixel and coloring the window with image's pixel value read one by one
    SDL_Rect pixel = (SDL_Rect){0,0,1,1};;
    for(int i=0;i<height;i++){
        for(int j=0;j<width;j++){
            r = (uint8_t)fgetc(in);   
            g = (uint8_t)fgetc(in);   
            b = (uint8_t)fgetc(in);
            color = SDL_MapRGB(psurface->format , r,g,b);
            pixel.x = j;
            pixel.y = i;
            SDL_FillRect(psurface,&pixel, color);
        }
    }

    SDL_UpdateWindowSurface(pwindow);

    //closing logic
    int running = 1;
    while(running){
        SDL_Event event;
        while(SDL_PollEvent(&event)){
            if(event.type == SDL_QUIT) running = 0;
        }
        SDL_Delay(100);
    }
}   