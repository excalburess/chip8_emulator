#pragma once

#include <stdint.h>

class Chip8 {
private:
	unsigned short m_Opcode;		//opcode
	uint8_t V[16];					//V registers
	unsigned short I;				//Index register
	unsigned short pc;				//program counter
	

	unsigned char delay_timer;		//timers
	unsigned char sound_timer;

	uint8_t memory[4096];			//memory

	unsigned short stack[16];		//stack
	unsigned short sp;				//stack pointer

public:
	unsigned char gfx[64 * 32];		//graphics
	unsigned char key[16];			//keypad

};