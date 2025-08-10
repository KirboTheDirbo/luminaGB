#include "Banks/SetAutoBank.h"

#include "SpriteManager.h"
#include "Keys.h"

float gravity = 0.0;
int gravity_limit = 20;

void START() {
}

void UPDATE() {
	
	
	if(KEY_PRESSED(J_DOWN)) {
		THIS->y ++;
	}
	if(KEY_PRESSED(J_LEFT)) {
		THIS->x --;
	}
	if(KEY_PRESSED(J_RIGHT)) {
		THIS->x ++;
	}
}

void DESTROY() {
}

