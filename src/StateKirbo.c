#include "Banks/SetAutoBank.h"
#include <stdio.h>

#include <gb/gb.h>
#include "SGB.h"
#include "Music.h"
#include "ZGBMain.h"
#include "Scroll.h"
#include "Keys.h"

#include <Fade.h>

IMPORT_MAP(kirbo);
IMPORT_MAP(gb_border);



void START() {
	//scroll_target = SpriteManagerAdd(SpritePlayer, 50, 50);
	InitScroll(BANK(kirbo), &kirbo, 0, 0);
	
	LOAD_SGB_BORDER(gb_border);
}

void UPDATE() {
	//FadeIn();
	if(KEY_PRESSED(J_START)){
		FadeIn();
		SetState(StateLogo);
	}
}