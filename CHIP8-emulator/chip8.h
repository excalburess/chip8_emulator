#pragma once
#include <stdint.h>

class Chip8 {
private:
	unsigned short m_Opcode;		//opcode
	uint8_t m_V[16];					//V registers
	unsigned short m_I;				//Index register
	unsigned short m_pc;				//program counter
	

	unsigned char m_delay_timer;		//timers
	unsigned char m_sound_timer;

	unsigned short m_stack[16];		//stack
	unsigned short m_sp;				//stack pointer

	void init(); //initliase the emulator

public:
	unsigned char m_gfx[128 * 64];		//graphics
	unsigned char m_key[16];			//keypad
	uint8_t m_memory[4096];			//memory

	Chip8();
	~Chip8();

};