/*
** EPITECH PROJECT, 2025
** my.h
** File description:
** t2
*/

#include <SFML/System.h>
#include <SFML/Audio.h>
#include <SFML/Graphics.h>
#include <SFML/Window/Mouse.h>
#include <SFML/Window/Sensor.h>
#include <stdio.h>
#include <stdlib.h>


#ifndef CSFMLLIB

    #define CSFMLLIB

typedef struct ducks_s{
    sfTexture *whiteDuck;
    sfVector2f whiteduckscale;
    sfVector2f duckposs;
    float timerducks;
}ducks_t;

typedef struct background_s{
    sfTexture *mountaintexture;
}background_t;

typedef struct menu_s{
    sfTexture *frame_1;
    sfTexture *frame_2;
    sfTexture *frame_3;
    sfTexture *frame_4;
    sfTexture *playbutton;
    sfFloatRect playagainsize;
    sfTexture *playagainbutton;
    sfFloatRect startsize;
}menu_t;

typedef struct window_s{
    sfVideoMode mode;
    sfRenderWindow *win;
    sfEvent event;

}window_t;

typedef struct sprites_s{
    sfSprite *homepage;
    sfSprite *playsprite;
    sfSprite *mountainsprite;
    sfSprite *playagainsprite;
    sfSprite *whiteducksprite;
}sprites_t;

typedef struct hun_s{
    window_t window;
    sprites_t sprites;
    menu_t menu;
    background_t gamebackground;
    ducks_t ducks;
    sfClock *clock;
    float timer;
    sfVector2f playbuttonpos;
    sfVector2i mousepos;
    int state;
    sfTime time;
    int killcount;
    sfFont *myfont;
    sfText *my_score;
    sfVector2f textscale;
    sfVector2f textpos;
    sfText *endtext_1;
    sfVector2f endtext1scale;
    sfVector2f endtext1pos;
    short error;
} hun_t;

int main(int ac, char **av);
int dislaygame(void);
void destroy_all(hun_t *game);
void create_sprite(hun_t *game);
void set_state_one(hun_t *game);
int my_strlen(char const *str);
int mini_printf(const char *format, ...);
char *my_strcat(char *dest, char const *src);
int my_cat(int ac, char *av[]);
int my_putstr(char const *str);
int my_getnbr(char const *str);
int my_compute_power_rec(int nb, int p);
char *my_charcat(char *dest, char src);
char *my_int_to_str(int nb);
int my_cat_in_file(char *myfile);
sfTexture *missing_texture(void);

    #define MY_RAND_MAX 1000

#endif /* CSFMLLIB */
