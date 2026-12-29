#pragma once
#include <iostream>
#include <stdlib.h>
#include "chip8.h"
#include <math.h>
#include <time.h>
#include <cstdio>
#include <cstdlib>

unsigned char chip8_fontset[80]{
0xF0, 0x90, 0x90, 0x90, 0xF0, // 0
0x20, 0x60, 0x20, 0x20, 0x70, // 1
0xF0, 0x10, 0xF0, 0x80, 0xF0, // 2
0xF0, 0x10, 0xF0, 0x10, 0xF0, // 3
0x90, 0x90, 0xF0, 0x10, 0x10, // 4
0xF0, 0x80, 0xF0, 0x10, 0xF0, // 5
0xF0, 0x80, 0xF0, 0x90, 0xF0, // 6
0xF0, 0x10, 0x20, 0x40, 0x40, // 7
0xF0, 0x90, 0xF0, 0x90, 0xF0, // 8
0xF0, 0x90, 0xF0, 0x10, 0xF0, // 9
0xF0, 0x90, 0xF0, 0x90, 0x90, // A
0xE0, 0x90, 0xE0, 0x90, 0xE0, // B
0xF0, 0x80, 0x80, 0x80, 0xF0, // C
0xE0, 0x90, 0x90, 0x90, 0xE0, // D
0xF0, 0x80, 0xF0, 0x80, 0xF0, // E
0xF0, 0x80, 0xF0, 0x80, 0x80  // F
};


void Chip8::init() {
	
	m_pc = 200;
	m_I = 0;
	m_sp = 0;
	m_Opcode = 0;

	//clear screen
	for (int i = 0; i < sizeof(m_gfx), i++;) {
		m_gfx[i] = 0;
	};

	//clear display
	for (auto& a : m_gfx) {
		for (auto& b : a) {
			b = 0;
		}
	}

	//clear stack
	m_stack = memset(m_stack, 0, sizeof(m_stack));

	//clear registers V0-VF
	m_V = memset(m_stack, 0, sizeof(m_V));

	//clear memory
	m_memory = memset(m_V, 0, sizeof(m_V));

	//load fontset
	for (int i = 0; i < 80; ++i) {
		m_memory[i] = chip8_fontset[i];
	}
	
	//reset timers
	m_delay_timer = 0;
	m_sound_timer = 0;

}

void Chip8::emulateCycle()
{
	//Fetch Opcode
	unsigned short opcode;
	opcode = m_memory[m_pc] >> 8 | m_memory[m_pc + 1];

	//Decode it		
	



	//Exectute it


	
	//Update timers
	decrease_timers(m_delay_timer, m_sound_timer);
}

int decrease_timers(int m_delay_timer, int m_sound_timer) {

	if (m_delay_timer > 0) {
		m_delay_timer -= 1;
	}

	if (m_sound_timer > 0) {
		m_sound_timer -= 1;
	}

	return m_sound_timer, m_delay_timer;
}