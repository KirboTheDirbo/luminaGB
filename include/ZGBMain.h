#ifndef ZGBMAIN_H
#define ZGBMAIN_H

#define STATES \
_STATE(StateGame)\
_STATE(StateLogo)\
_STATE(StateKirbo)\
STATE_DEF_END

#define SPRITES \
_SPRITE_DMG(SpritePlayer, u)\
SPRITE_DEF_END

#include "ZGBMain_Init.h"

#endif