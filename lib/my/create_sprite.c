/*
** EPITECH PROJECT, 2025
** CSFML
** File description:
** background
*/

#include "my.h"

static void set_start_menu_bis(hun_t *game)
{
    game->menu.frame_4 = sfTexture_createFromFile(
        "assets/duck_background_gif/ducks_frame_04.png", NULL);
    if (game->menu.frame_4 == NULL){
        game->menu.frame_4 = missing_texture();
        mini_printf("missing files !\n");
    }
    game->sprites.homepage = sfSprite_create();
    sfSprite_setTexture(game->sprites.homepage, game->menu.frame_1, sfTrue);
    game->playbuttonpos = (sfVector2f){730, 400};
    game->menu.playbutton = sfTexture_createFromFile(
        "assets/clickable/play3.png", NULL);
    if (game->menu.playbutton == NULL){
        game->menu.playbutton = missing_texture();
        mini_printf("missing files !\n");
    }
    game->sprites.playsprite = sfSprite_create();
    sfSprite_setPosition(game->sprites.playsprite, game->playbuttonpos);
    sfSprite_setTexture(
        game->sprites.playsprite, game->menu.playbutton, sfTrue);
}

static void set_start_menu(hun_t *game)
{
    game->window.mode = (sfVideoMode){1920, 1080, 32};
    game->menu.frame_1 = sfTexture_createFromFile(
        "assets/duck_background_gif/ducks_frame_01.png", NULL);
    if (game->menu.frame_1 == NULL){
        game->menu.frame_1 = missing_texture();
        mini_printf("missing files !\n");
    }
    game->menu.frame_2 = sfTexture_createFromFile(
        "assets/duck_background_gif/ducks_frame_02.png", NULL);
    if (game->menu.frame_2 == NULL){
        game->menu.frame_2 = missing_texture();
        mini_printf("missing files !\n");
    }
    game->menu.frame_3 = sfTexture_createFromFile(
        "assets/duck_background_gif/ducks_frame_03.png", NULL);
    if (game->menu.frame_3 == NULL){
        game->menu.frame_3 = missing_texture();
        mini_printf("missing files !\n");
    }
    set_start_menu_bis(game);
}

static void set_play_scene(hun_t *game)
{
    game->gamebackground.mountaintexture = sfTexture_createFromFile(
        "assets/mountain/mountain.png", NULL);
    game->sprites.mountainsprite = sfSprite_create();
    game->killcount = 0;
    game->myfont = sfFont_createFromFile("assets/font/upheaval/upheavtt.ttf");
    if (game->myfont == NULL){
        game->error = 1;
        mini_printf("missing files !\n");
    }
    game->my_score = sfText_create();
    game->textscale = (sfVector2f){2.0f, 2.0f};
    game->textpos = (sfVector2f){900, 20};
    sfText_setScale(game->my_score, game->textscale);
    sfText_setPosition(game->my_score, game->textpos);
}

static void set_ducks(hun_t *game)
{
    game->killcount = 0;
    game->ducks.whiteDuck = sfTexture_createFromFile(
        "assets/ducks/Whiteduck/duck_flying_1_rev.png", NULL);
    if (game->ducks.whiteDuck == NULL){
        game->ducks.whiteDuck = missing_texture();
        mini_printf("missing files !\n");
    }
    game->sprites.whiteducksprite = sfSprite_create();
    game->ducks.whiteduckscale = (sfVector2f){4.5f, 4.5f};
    game->ducks.duckposs = (sfVector2f){-200, 540};
    sfSprite_setScale(
        game->sprites.whiteducksprite, game->ducks.whiteduckscale);
    sfSprite_setPosition(game->sprites.whiteducksprite, game->ducks.duckposs);
}

static void set_end_scene(hun_t *game)
{
    game->menu.playagainbutton = sfTexture_createFromFile(
        "assets/clickable/play_again3.png", NULL);
    if (game->menu.playagainbutton == NULL){
        game->menu.playagainbutton = missing_texture();
        mini_printf("missing files !\n");
    }
    game->sprites.playagainsprite = sfSprite_create();
    game->endtext_1 = sfText_create();
    game->endtext1scale = (sfVector2f){2.0f, 2.0f};
    game->endtext1pos = (sfVector2f){670, 830};
    sfText_setScale(game->endtext_1, game->endtext1scale);
    sfText_setPosition(game->endtext_1, game->endtext1pos);
    sfText_setFont(game->endtext_1, game->myfont);
    sfText_setString(game->endtext_1, "current score : ");
    sfSprite_setPosition(game->sprites.playagainsprite, game->playbuttonpos);
    sfSprite_setTexture(
        game->sprites.playagainsprite, game->menu.playagainbutton, sfTrue);
}

void create_sprite(hun_t *game)
{
    game->error = 0;
    game->state = 0;
    game->clock = sfClock_create();
    game->timer = 0.0f;
    game->ducks.timerducks = 0.0f;
    set_start_menu(game);
    set_play_scene(game);
    set_ducks(game);
    set_end_scene(game);
    game->window.win = sfRenderWindow_create(
        game->window.mode, "duck shooter", sfResize | sfClose, NULL);
}
