/*
** EPITECH PROJECT, 2025
** CSFML
** File description:
** background
*/

#include "my.h"

static void display_state_0(hun_t *game)
{
    game->killcount = 0;
    game->textscale = (sfVector2f){2.0f, 2.0f};
    game->textpos = (sfVector2f){900, 20};
    sfText_setScale(game->my_score, game->textscale);
    sfText_setPosition(game->my_score, game->textpos);
    sfRenderWindow_drawSprite(
        game->window.win, game->sprites.homepage, NULL);
    sfRenderWindow_drawSprite(
        game->window.win, game->sprites.playsprite, NULL);
}

static void display_state_1(hun_t *game)
{
    sfRenderWindow_drawSprite(
        game->window.win, game->sprites.mountainsprite, NULL);
    sfRenderWindow_drawSprite(
        game->window.win, game->sprites.whiteducksprite, NULL);
    sfRenderWindow_drawText(game->window.win, game->my_score, NULL);
}

static void display_state_2(hun_t *game)
{
    sfRenderWindow_drawSprite(
        game->window.win, game->sprites.playagainsprite, NULL);
    game->time = sfClock_restart(game->clock);
    game->textscale = (sfVector2f){2.3f, 2.3f};
    game->textpos = (sfVector2f){1200, 820};
    sfText_setScale(game->my_score, game->textscale);
    sfText_setPosition(game->my_score, game->textpos);
    sfRenderWindow_drawText(game->window.win, game->my_score, NULL);
    sfRenderWindow_drawText(game->window.win, game->endtext_1, NULL);
}

static void mouse_activation(hun_t *game)
{
    if (game->window.event.type == sfEvtMouseButtonPressed){
        game->mousepos = sfMouse_getPositionRenderWindow(game->window.win);
        game->menu.startsize = sfSprite_getGlobalBounds(
            game->sprites.playsprite);
        if (sfFloatRect_contains(&game->menu.startsize,
                game->mousepos.x, game->mousepos.y) && game->state == 0){
            game->state = 1;
            sfSprite_setTexture(game->sprites.mountainsprite,
                game->gamebackground.mountaintexture, sfTrue);
        }
        game->menu.playagainsize = sfSprite_getGlobalBounds(
            game->sprites.playsprite);
        if (sfFloatRect_contains(&game->menu.playagainsize,
                game->mousepos.x, game->mousepos.y) && game->state == 2){
            game->state = 0;
            game->timer = 0.0;
        }
    }
}

static void animate_menu(hun_t *game)
{
    float delta_time;

    game->time = sfClock_restart(game->clock);
    delta_time = sfTime_asSeconds(game->time);
    game->timer += delta_time;
    if (game->timer >= 0.0f && game->timer <= 0.2f && game->state == 0)
        sfSprite_setTexture(game->sprites.homepage, game->menu.frame_1, sfTrue);
    if (game->timer >= 0.2f && game->timer <= 0.4f && game->state == 0)
        sfSprite_setTexture(game->sprites.homepage, game->menu.frame_2, sfTrue);
    if (game->timer >= 0.4f && game->timer <= 0.6f && game->state == 0)
        sfSprite_setTexture(game->sprites.homepage, game->menu.frame_3, sfTrue);
    if (game->timer >= 0.6f && game->timer <= 0.8f && game->state == 0){
        sfSprite_setTexture(game->sprites.homepage, game->menu.frame_4, sfTrue);
        game->timer -= 0.8f;
    }
}

static void looping_event(hun_t *game)
{
    while (sfRenderWindow_pollEvent(game->window.win, &game->window.event)){
        if (game->window.event.type == sfEvtClosed){
            sfRenderWindow_close(game->window.win);
        }
        mouse_activation(game);
    }
}

static void display_window(hun_t *game)
{
    sfRenderWindow_clear(game->window.win, sfBlack);
    if (game->state == 0){
        display_state_0(game);
    }
    if (game->state == 1){
        display_state_1(game);
    }
    if (game->state == 2){
        display_state_2(game);
    }
    sfRenderWindow_display(game->window.win);
}

static void do_loop(hun_t *game)
{
    looping_event(game);
    animate_menu(game);
    if (game->state == 1)
        set_state_one(game);
    if (game->timer >= 30.0){
        game->state = 2;
        sfSprite_setPosition(
            game->sprites.whiteducksprite, game->ducks.duckposs);
    }
}

int dislaygame(void)
{
    hun_t game;

    create_sprite(&game);
    sfRenderWindow_setFramerateLimit(game.window.win, 60);
    if (!game.window.win)
        return (84);
    while (sfRenderWindow_isOpen(game.window.win)){
        do_loop(&game);
        if (game.error == 1)
            return (84);
        display_window(&game);
    }
    destroy_all(&game);
    return (0);
}
