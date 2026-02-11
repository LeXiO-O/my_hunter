/*
** EPITECH PROJECT, 2025
** CSFML
** File description:
** ducks
*/

#include "my.h"

void destroy_all(hun_t *game)
{
    sfTexture_destroy(game->menu.frame_1);
    sfTexture_destroy(game->menu.frame_2);
    sfTexture_destroy(game->menu.frame_3);
    sfTexture_destroy(game->menu.frame_4);
    sfTexture_destroy(game->menu.playbutton);
    sfTexture_destroy(game->menu.playagainbutton);
    sfTexture_destroy(game->gamebackground.mountaintexture);
    sfTexture_destroy(game->ducks.whiteDuck);
    sfSprite_destroy(game->sprites.homepage);
    sfSprite_destroy(game->sprites.playsprite);
    sfSprite_destroy(game->sprites.mountainsprite);
    sfSprite_destroy(game->sprites.whiteducksprite);
    sfSprite_destroy(game->sprites.playagainsprite);
    sfClock_destroy(game->clock);
    sfText_destroy(game->endtext_1);
    sfText_destroy(game->my_score);
    sfFont_destroy(game->myfont);
    sfRenderWindow_destroy(game->window.win);
}
