/*
** EPITECH PROJECT, 2025
** CSFML
** File description:
** ducks
*/

#include "my.h"
#include <stdlib.h>

static void animate_sprite(hun_t *game)
{
    sfIntRect my_rect = {0, 0, 32, 32};
    int e = 0;

    if (game->ducks.timerducks <= 1.6f){
        if (game->ducks.timerducks >= 0.2f)
            e -= 32;
        for (float i = 0; i <= game->ducks.timerducks; i += 0.2f){
            e += 32;
            my_rect.left = e;
            sfSprite_setTextureRect(game->sprites.whiteducksprite, my_rect);
        }
    } else {
        game->ducks.timerducks = 0;
        my_rect.left = 0;
        sfSprite_setTextureRect(game->sprites.whiteducksprite, my_rect);
    }
}

static void duck_clicked(hun_t *game)
{
    sfVector2f pos = sfSprite_getPosition(game->sprites.whiteducksprite);
    int ranpos = rand() % 1000;

    if (game->mousepos.x >= pos.x && game->mousepos.x <= pos.x + 32 * 4.5
        && game->mousepos.y >= pos.y && game->mousepos.y <= pos.y + 32 * 4.5){
        game->ducks.duckposs = (sfVector2f){-200, ranpos};
        sfSprite_setPosition(
            game->sprites.whiteducksprite, game->ducks.duckposs);
        game->killcount += 1;
    }
    if (pos.x >= 1920){
        game->ducks.duckposs = (sfVector2f){-200, ranpos};
        sfSprite_setPosition(
            game->sprites.whiteducksprite, game->ducks.duckposs);
    }
    game->mousepos.x = 3000;
    game->mousepos.y = 3000;
}

void set_state_one(hun_t *game)
{
    char *str;
    float delta_time = sfTime_asSeconds(game->time);
    sfVector2f offset = {10.0f, 0};

    if (game->killcount >= 5)
        offset.x = game->killcount * 1.2;
    str = my_int_to_str(game->killcount);
    sfText_setFont(game->my_score, game->myfont);
    sfText_setString(game->my_score, str);
    sfSprite_move(game->sprites.whiteducksprite, offset);
    game->ducks.timerducks += delta_time;
    sfSprite_setTexture(game->sprites.whiteducksprite,
        game->ducks.whiteDuck, sfTrue);
    animate_sprite(game);
    duck_clicked(game);
    free(str);
}
