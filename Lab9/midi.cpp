#include "midi.h"

int noteToMidi(char n) {
	switch (n) {
	case 'C': 
		return 60;
	case 'D': 
		return 62;
	case 'E': 
		return 64;
	case 'F': 
		return 65;
	case 'G': 
		return 67;
	case 'A': 
		return 69;
	case 'B': 
		return 71;
	default: //default note is C
		return 60;
	}
}

