/*
** EPITECH PROJECT, 2025
** CSFML
** File description:
** ducks
*/

#include "my.h"

sfTexture *missing_texture(void)
{
    int size = 200;
    sfImage *image = sfImage_create(size, size);
    sfColor c;
    sfColor pink = sfColor_fromRGBA(255, 0, 255, 255);
    sfColor black = sfColor_fromRGBA(0, 0, 0, 255);
    sfTexture *missing_texture;

    for (unsigned int y = 0; y < size; y++){
        for (unsigned int x = 0; x < size; x++){
            c = ((x / 8 + y / 8) % 2 == 0) ? pink : black;
            sfImage_setPixel(image, x, y, c);
        }
    }
    missing_texture = sfTexture_createFromImage(image, NULL);
    sfImage_destroy(image);
    return (missing_texture);
}
