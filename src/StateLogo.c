#include "Banks/SetAutoBank.h"
#include <stdio.h>

#include <gb/gb.h>
#include "SGB.h"
#include "Music.h"
#include "ZGBMain.h"
#include "Scroll.h"
#include "Fade.h"
#include "Keys.h"

IMPORT_MAP(logo);
DECLARE_MUSIC(logo);

IMPORT_MAP(kirbo);
IMPORT_MAP(gb_border);

void START() {
	FadeOut();
	PlayMusic(logo, LOOP);
	
	//scroll_target = SpriteManagerAdd(SpritePlayer, 50, 50);
	InitScroll(BANK(logo), &logo, 0, 0);
}

void UPDATE() {
	if(KEY_PRESSED(J_START)){
		SetState(StateGame);
	}
}
