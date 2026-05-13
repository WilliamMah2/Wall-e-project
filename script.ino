#include <avr/pgmspace.h>

#define C3 131
#define Db3 139
#define D3 147
#define Eb3 156
#define E3 165
#define F3 175
#define Gb3 185
#define G3 196
#define Ab3 208
#define A3 220
#define Bb3 233
#define B3 247

#define C4 262
#define Db4 277
#define D4 294
#define Eb4 311
#define E4 330
#define F4 349
#define Gb4 370
#define G4 392
#define Ab4 415
#define A4 440
#define Bb4 466
#define B4 494

#define C5 523
#define Db5 554
#define D5 587
#define Eb5 622
#define E5 659
#define F5 698
#define Gb5 740
#define G5 784
#define Ab5 831
#define A5 880
#define Bb5 932
#define B5 988

#define C6 1047
#define Db6 1109
#define D6 1175
#define Eb6 1245
#define E6 1319
#define F6 1397
#define Gb6 1480
#define G6 1568
#define Ab6 1661
#define A6 1760
#define Bb6 1865
#define B6 1976

#define REST 0

#define LMotor_pin1 10
#define LMotor_pin2 11
#define RMotor_pin1 12
#define RMotor_pin2 13
#define speaker 8

#define MOVE_NONE 0
#define MOVE_SPIN_CW 1
#define MOVE_SPIN_CCW 2
#define MOVE_FORWARD 3
#define MOVE_BACKWARD 4
#define PIVOT_LEFT_FW 5
#define PIVOT_RIGHT_FW 6
#define PIVOT_LEFT_BK 7
#define PIVOT_RIGHT_BK 8

const int DOTTED_QUARTER_PLUS_WHOLE = 2200;
const int WHOLE = 1600;
const int DOTTED_HALF = 1200;
const int HALF = 800;
const int DOTTED_QUARTER = 600;
const int QUARTER = 400;
const int DOTTED_EIGHTH = 300;
const int EIGHTH = 200;
const int SIXTEENTH = 100;
const int HALT = 50;

// Initialize Bar struct to contain the melody (notes), the duration of the notes, the 
// length of the bar (# of notes), the dance moves, and the LED states
struct Bar {
    const int* melody;
    const int* durations;
    int length;
    const int* danceMoves;
  	const PROGMEM bool (*ledStates)[6];
};

// Initialize arrays for the notes and duration of the notes for each bar
const int bar1_melody[] = {Ab3, Eb4, Ab4, Eb4, C5, Bb4, Ab4, Bb4};
const int bar1_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH};

const int bar2_melody[] = {Ab3, Eb4, Ab4, Eb4, C5, Bb4, Ab4, Bb4};
const int bar2_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH};

const int bar3_melody[] = {F3, C4, F4, C4, Ab4, G4, F4, G4};
const int bar3_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH};

const int bar4_melody[] = {F3, C4, F4, C4, Ab4, G4, F4, G4};
const int bar4_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH};

const int bar5_melody[] = {Db4, Ab4, Eb5, Ab4, Db5, Ab4, Db4, Ab4};
const int bar5_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH};

const int bar6_melody[] = {Eb4, Bb4, F5, Bb4, Eb5, Bb4, Eb4, Bb4};
const int bar6_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH};

const int bar7_melody[] = {Ab3, Eb4, Ab4, Eb4, C5, Bb4, Ab4, Bb4};
const int bar7_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH};

const int bar8_melody[] = {REST, C5, Db5, C5, Bb4, Ab4};  // Shorter bar
const int bar8_durations[] = {QUARTER, EIGHTH, EIGHTH, QUARTER, EIGHTH, EIGHTH};

const int bar9_melody[] = {Ab4};  // Just one note!
const int bar9_durations[] = {WHOLE};

const int bar10_melody[] = {REST, C5, Db5, C5, Bb4, Ab4};
const int bar10_durations[] = {QUARTER, EIGHTH, EIGHTH, QUARTER, EIGHTH, EIGHTH};

const int bar11_melody[] = {C5};
const int bar11_durations[] = {WHOLE};

const int bar12_melody[] = {REST, Ab4, Ab4, C5, Db5, Ab4};
const int bar12_durations[] = {EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER, EIGHTH};

const int bar13_melody[] = {REST, Ab4, Ab4, Db5, C5, Bb4};
const int bar13_durations[] = {EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER, EIGHTH};

const int bar14_and_15_melody[] = {REST, Bb4, Ab4, C5, Ab4, Ab4};
const int bar14_and_15_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, DOTTED_QUARTER_PLUS_WHOLE};

const int bar16_melody[] = {REST, C5, Db5, C5, Bb4, Ab4};
const int bar16_durations[] = {QUARTER, EIGHTH, EIGHTH, QUARTER, EIGHTH, EIGHTH};

const int bar17_melody[] = {C5};
const int bar17_durations[] = {WHOLE};

const int bar18_melody[] = {REST, C5, Db5, C5, Bb4, Ab4};
const int bar18_durations[] = {QUARTER, EIGHTH, EIGHTH, QUARTER, EIGHTH, EIGHTH};

const int bar19_melody[] = {Ab4};
const int bar19_durations[] = {WHOLE};

const int bar20_melody[] = {REST, Ab4, Ab4, C5, Db5, Ab4};
const int bar20_durations[] = {EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER, EIGHTH};

const int bar21_melody[] = {REST, Ab4, Ab4, Db5, C5, Bb4};
const int bar21_durations[] = {EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER, EIGHTH};

const int bar22_and_23_melody[] = {REST, Bb4, Ab4, C5, Ab4, Ab4};
const int bar22_and_23_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, DOTTED_QUARTER_PLUS_WHOLE};

const int bar24_melody[] = {REST, Ab4, C5, Eb5, C5};
const int bar24_durations[] = {QUARTER, QUARTER, QUARTER, EIGHTH, EIGHTH};

const int bar25_melody[] = {F5};
const int bar25_durations[] = {WHOLE};

const int bar26_melody[] = {REST, Db5, F5, F5, Eb5, Ab4};
const int bar26_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER};

const int bar27_melody[] = {C5};
const int bar27_durations[] = {WHOLE};

const int bar28_melody[] = {REST, Ab5, F5, Ab5, Ab5, F5};
const int bar28_durations[] = {QUARTER, EIGHTH, EIGHTH, QUARTER, EIGHTH, EIGHTH};

const int bar29_melody[] = {Ab5, F5, F5};
const int bar29_durations[] = {EIGHTH, DOTTED_HALF, QUARTER};

const int bar30_melody[] = {REST, F5, Bb5, Bb5, G5, F5};
const int bar30_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER};

const int bar31_melody[] = {Eb5};
const int bar31_durations[] = {WHOLE};

const int bar32_melody[] = {REST, C6, Db6, C6, Bb5, Ab5};
const int bar32_durations[] = {QUARTER, EIGHTH, EIGHTH, QUARTER, EIGHTH, EIGHTH};

const int bar33_melody[] = {Ab5};
const int bar33_durations[] = {WHOLE};

const int bar34_melody[] = {REST, Eb5, C6, Db6, C6, Bb5, Ab5};
const int bar34_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, QUARTER, EIGHTH, EIGHTH};

const int bar35_melody[] = {Ab5};
const int bar35_durations[] = {WHOLE};

const int bar36_melody[] = {REST, Ab5, Ab5, C6, Db6, Ab5};
const int bar36_durations[] = {EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER, EIGHTH};

const int bar37_melody[] = {REST, Ab5, Ab5, Db6, C6, Bb5};
const int bar37_durations[] = {EIGHTH, EIGHTH, EIGHTH, QUARTER, QUARTER, EIGHTH};

const int bar38_melody[] = {REST, Bb5, Ab5, C6, Ab5, Ab5};
const int bar38_durations[] = {EIGHTH, EIGHTH, EIGHTH, EIGHTH, EIGHTH, DOTTED_QUARTER};


// Initialize arrays to store robot movements per note per bar
const int bar1_moves[] = {
  PIVOT_LEFT_FW, MOVE_FORWARD, PIVOT_RIGHT_FW, MOVE_FORWARD,
  PIVOT_LEFT_FW, MOVE_FORWARD , PIVOT_RIGHT_FW, MOVE_FORWARD
};

const int bar2_moves[] = {
  PIVOT_LEFT_BK, MOVE_BACKWARD , PIVOT_RIGHT_BK, MOVE_BACKWARD ,
  PIVOT_LEFT_BK, MOVE_BACKWARD , PIVOT_RIGHT_BK, MOVE_BACKWARD 
};

const int bar3_moves[] = {
  MOVE_FORWARD, MOVE_BACKWARD, MOVE_FORWARD, MOVE_BACKWARD,
  MOVE_FORWARD, MOVE_BACKWARD, MOVE_FORWARD, MOVE_BACKWARD
};

const int bar4_moves[] = {
  PIVOT_LEFT_FW, PIVOT_LEFT_FW, PIVOT_LEFT_FW, PIVOT_LEFT_FW,
  PIVOT_LEFT_FW, PIVOT_LEFT_FW, PIVOT_LEFT_FW, PIVOT_LEFT_FW
};

const int bar5_moves[] = {
  PIVOT_RIGHT_FW, PIVOT_RIGHT_FW, PIVOT_RIGHT_FW, PIVOT_RIGHT_FW,
  PIVOT_RIGHT_FW, PIVOT_RIGHT_FW, PIVOT_RIGHT_FW, PIVOT_RIGHT_FW
};

const int bar6_moves[] = {
  MOVE_SPIN_CCW, MOVE_SPIN_CCW, MOVE_SPIN_CCW, MOVE_SPIN_CCW,
  MOVE_SPIN_CCW, MOVE_SPIN_CCW, MOVE_SPIN_CCW, MOVE_SPIN_CCW
};

const int bar7_moves[] = {
  MOVE_SPIN_CW, MOVE_SPIN_CW, MOVE_SPIN_CW, MOVE_SPIN_CW,
  MOVE_SPIN_CW, MOVE_SPIN_CW, MOVE_SPIN_CW, MOVE_SPIN_CW
};

const int bar8_moves[] = {
  MOVE_NONE, PIVOT_RIGHT_BK, MOVE_BACKWARD, PIVOT_RIGHT_BK, MOVE_BACKWARD, PIVOT_RIGHT_BK
};

const int bar9_moves[] = {
  MOVE_SPIN_CW
};

const int bar10_moves[] = {
  MOVE_NONE, PIVOT_LEFT_BK, MOVE_BACKWARD, PIVOT_LEFT_BK, MOVE_BACKWARD, PIVOT_LEFT_BK
};

const int bar11_moves[] = {
  MOVE_SPIN_CCW
};

const int bar12_moves[] = {
  MOVE_NONE, MOVE_FORWARD, MOVE_FORWARD, MOVE_BACKWARD, MOVE_BACKWARD, PIVOT_LEFT_FW
};

const int bar13_moves[] = {
  MOVE_NONE, MOVE_FORWARD, MOVE_BACKWARD, MOVE_FORWARD, MOVE_BACKWARD, PIVOT_RIGHT_FW
};

const int bar14_and_15_moves[] = {
  MOVE_NONE, PIVOT_LEFT_FW, PIVOT_RIGHT_FW, PIVOT_LEFT_FW, PIVOT_RIGHT_FW, PIVOT_LEFT_FW
};

const int bar16_moves[] = {
  MOVE_NONE, PIVOT_LEFT_BK, PIVOT_RIGHT_BK, PIVOT_LEFT_BK, PIVOT_RIGHT_BK, PIVOT_LEFT_BK
};

const int bar17_moves[] = {
  MOVE_SPIN_CW
};

const int bar18_moves[] = {
  MOVE_NONE, MOVE_NONE, MOVE_NONE, MOVE_NONE, MOVE_NONE, MOVE_NONE
};

const int bar19_moves[] = {
  MOVE_SPIN_CCW
};

const int bar20_moves[] = {
MOVE_NONE, MOVE_FORWARD, MOVE_FORWARD, MOVE_BACKWARD, MOVE_BACKWARD, PIVOT_LEFT_FW
};

const int bar21_moves[] = {
  MOVE_NONE, MOVE_FORWARD, MOVE_BACKWARD, MOVE_FORWARD, MOVE_BACKWARD, PIVOT_RIGHT_FW
};

const int bar22_and_23_moves[] = {
 MOVE_NONE, PIVOT_LEFT_FW, PIVOT_RIGHT_FW, PIVOT_LEFT_FW, PIVOT_RIGHT_FW, PIVOT_LEFT_FW
};

const int bar24_moves[] = {
  MOVE_NONE, MOVE_FORWARD, MOVE_BACKWARD, PIVOT_RIGHT_FW, PIVOT_LEFT_FW
};

const int bar25_moves[] = {
  MOVE_SPIN_CW
};

const int bar26_moves[] = {
  MOVE_NONE, MOVE_BACKWARD, MOVE_FORWARD, MOVE_BACKWARD, MOVE_FORWARD, PIVOT_RIGHT_FW
};

const int bar27_moves[] = {
  MOVE_SPIN_CCW
};

const int bar28_moves[] = {
  MOVE_NONE, PIVOT_RIGHT_FW, PIVOT_LEFT_FW, PIVOT_RIGHT_FW, PIVOT_LEFT_FW, PIVOT_RIGHT_FW
};

const int bar29_moves[] = {
  PIVOT_LEFT_BK, PIVOT_RIGHT_BK, PIVOT_LEFT_BK
};

const int bar30_moves[] = {
MOVE_NONE, PIVOT_LEFT_FW, MOVE_FORWARD, PIVOT_RIGHT_FW, MOVE_FORWARD, PIVOT_LEFT_FW
};

const int bar31_moves[] = {
  MOVE_SPIN_CCW
};

const int bar32_moves[] = {
MOVE_NONE, PIVOT_RIGHT_BK, MOVE_BACKWARD, PIVOT_RIGHT_BK, MOVE_BACKWARD, PIVOT_RIGHT_BK
};

const int bar33_moves[] = {
  MOVE_SPIN_CW
};

const int bar34_moves[] = {
  MOVE_NONE, PIVOT_LEFT_BK, MOVE_BACKWARD, PIVOT_LEFT_BK, MOVE_BACKWARD, PIVOT_LEFT_BK
};

const int bar35_moves[] = {
  MOVE_SPIN_CCW
};

const int bar36_moves[] = {
  MOVE_NONE, MOVE_FORWARD, MOVE_FORWARD, MOVE_BACKWARD, MOVE_BACKWARD, PIVOT_LEFT_FW
};

const int bar37_moves[] = {
  MOVE_NONE, MOVE_FORWARD, MOVE_BACKWARD, MOVE_FORWARD, MOVE_BACKWARD, PIVOT_RIGHT_FW
};

const int bar38_moves[] = {
  MOVE_NONE, PIVOT_LEFT_FW, PIVOT_RIGHT_FW, PIVOT_LEFT_FW, PIVOT_RIGHT_FW, MOVE_SPIN_CW
};

// Initialize LED states for each note of each bar
// There are 6 LEDs, so we store whether each of them are ON or OFF with booleans
// We store as PROGMEM boolean 2D arrays, because the Arduino has RAM limitations
// Previous testing without PROGMEM resulted in errors due to too much RAM being consumed
const bool bar1_ledStates[8][6] PROGMEM = {
  {true, false, false, false, false, false},
  {false, true, false, false, false, false},
  {true, false, false, false, false, false},
  {false, true, false, false, false, false},
  {true, false, false, false, false, false},
  {false, true, false, false, false, false},
  {true, false, false, false, false, false},
  {false, true, false, false, false, false} 
};

const bool bar2_ledStates[8][6] PROGMEM = {
  {true,  false, false, false, false, false},
  {false, true,  false, false, false, false},
  {true, false, false,  false, false, false},
  {false, true, false, false,  false, false},
  {true, false, false, false, false,  false},
  {false, true, false, false, false, false},
  {true,  false,  false,  false,  false,  false},
  {false, true, false, false, false, false}
};

const bool bar3_ledStates[8][6] PROGMEM = {
  {true,  false, false, false, false, false},
  {false, true,  false, false, false, false},
  {true, false, false,  false, false, false},
  {false, true, false, false,  false, false},
  {true, false, false, false, false,  false},
  {false, true, false, false, false, false},
  {true,  false,  false,  false,  false,  false},
  {false, true, false, false, false, false}
};

const bool bar4_ledStates[8][6] PROGMEM = {
  {true,  false, false, false, false, false},
  {false, true,  false, false, false, false},
  {true, false, false,  false, false, false},
  {false, true, false, false,  false, false},
  {true, false, false, false, false,  false},
  {false, true, false, false, false, false},
  {true,  false,  false,  false,  false,  false},
  {false, true, false, false, false, false}
};


const bool bar5_ledStates[8][6] PROGMEM = {
  {true,  false, false, false, false, false},
  {false, true,  false, false, false, false},
  {true, false, false,  false, false, false},
  {false, true, false, false,  false, false},
  {true, false, false, false, false,  false},
  {false, true, false, false, false, false},
  {true,  false,  false,  false,  false,  false},
  {false, true, false, false, false, false}
};

const bool bar6_ledStates[8][6] PROGMEM = {
  {true,  false, false, false, false, false},
  {false, true,  false, false, false, false},
  {true, false, false,  false, false, false},
  {false, true, false, false,  false, false},
  {true, false, false, false, false,  false},
  {false, true, false, false, false, false},
  {true,  false,  false,  false,  false,  false},
  {false, true, false, false, false, false}
};

const bool bar7_ledStates[8][6] PROGMEM = {
  {true,  false, false, false, false, false},
  {false, true,  false, false, false, false},
  {true, false, false,  false, false, false},
  {false, true, false, false,  false, false},
  {true, false, false, false, false,  false},
  {false, true, false, false, false, false},
  {true,  false,  false,  false,  false,  false},
  {false, true, false, false, false, false}
};

const bool bar8_ledStates[6][6] PROGMEM = {
  {false,  false, true, false, false, false},
  {false, false,  false, true, false, false},
  {false, false, true,  false, false, false},
  {false, false, false, true,  false, false},
  {false, false, true, false, false,  false},
  {false, false, false, true, false,  false},
};

const bool bar9_ledStates[1][6] PROGMEM = {
  {false,  false, true, false, false, false},
};

const bool bar10_ledStates[6][6] PROGMEM = {
  {false,  false, false, true, false, false},
  {false, false,  true, false, false, false},
  {false, false, false,  true, false, false},
  {false, false, true, false,  false, false},
  {false, false, false, true, false,  false},
  {false, false, true, false, false,  false},
};

const bool bar11_ledStates[1][6] PROGMEM = {
  {false,  false, false, true, false, false},
};

const bool bar12_ledStates[6][6] PROGMEM = {
  {false,  false, true, false, false, false},
  {false, false,  false, true, false, false},
  {false, false, true,  false, false, false},
  {false, false, false, true,  false, false},
  {false, false, true, false, false,  false},
  {false, false, false, true, false,  false},
};

const bool bar13_ledStates[6][6] PROGMEM = {
  {false,  false, true, false, false, false},
  {false, false,  false, true, false, false},
  {false, false, true,  false, false, false},
  {false, false, false, true,  false, false},
  {false, false, true, false, false,  false},
  {false, false, false, true, false,  false},
};

const bool bar14_and_15_ledStates[6][6] PROGMEM = {
  {false,  false, true, false, false, false},
  {false, false,  false, true, false, false},
  {false, false, true,  false, false, false},
  {false, false, false, true,  false, false},
  {false, false, true, false, false,  false},
  {false, false, false, true, false,  false},
};

const bool bar16_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {false, false, false, false, false,  true},
};

const bool bar17_ledStates[1][6] PROGMEM = {
  {false,  false, false, false, true, false},
};

const bool bar18_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, false, true},
  {false, false,  false, false, true, false},
  {false, false, false,  false, false, true},
  {false, false, false, false,  true, false},
  {false, false, false, false, false,  true},
  {false, false, false, false, true,  false},
};

const bool bar19_ledStates[1][6] PROGMEM = {
  {false,  false, false, false, false, true},
};

const bool bar20_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {false, false, false, false, false,  true},
};

const bool bar21_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {false, false, false, false, false,  true},
};

const bool bar22_and_23_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {false, false, false, false, false,  true},
};

const bool bar24_ledStates[5][6] PROGMEM = {
  {false,  false, true, false, false, false},
  {false, false,  false, true, false, false},
  {false, false, true,  false, false, false},
  {false, false, false, true,  false, false},
  {false, false, true, false, false,  false},
};

const bool bar25_ledStates[1][6] PROGMEM = {
  {false,  false, false, true, false, false},
};

const bool bar26_ledStates[6][6] PROGMEM = {
  {false,  false, true, false, false, false},
  {false, false,  false, true, false, false},
  {false, false, true,  false, false, false},
  {false, false, false, true,  false, false},
  {false, false, true, false, false,  false},
  {false, false, false, true, false,  false},
};

const bool bar27_ledStates[1][6] PROGMEM = {
  {false,  false, true, false, false, false},
};

const bool bar28_ledStates[6][6] PROGMEM = {
  {false,  false, false, true, false, false},
  {false, false,  true, false, false, false},
  {false, false, false,  true, false, false},
  {false, false, true, false,  false, false},
  {false, false, false, true, false,  false},
  {false, false, true, false, false,  false},
};


const bool bar29_ledStates[3][6] PROGMEM = {
  {false,  false, false, true, false, false},
  {false, false,  true, false, false, false},
  {false, false, false,  true, false, false},
};

const bool bar30_ledStates[6][6] PROGMEM = {
  {false,  false, true, false, false, false},
  {false, false,  false, true, false, false},
  {false, false, true,  false, false, false},
  {false, false, false, true,  false, false},
  {false, false, true, false, false,  false},
  {false, false, false, true, false,  false},
};

const bool bar31_ledStates[1][6] PROGMEM = {
  {false,  false, true, false, false, false},
};

const bool bar32_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, false, true},
  {false, false,  false, false, true, false},
  {false, false, false,  false, false, true},
  {false, false, false, false,  true, false},
  {false, false, false, false, false,  true},
  {false, false, false, false, true,  false},
};

const bool bar33_ledStates[1][6] PROGMEM = {
  {false,  false, false, false, false, true},
};

const bool bar34_ledStates[7][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {false, false, false, false, false, true},
  {false, false, false, false, true,  false},
};

const bool bar35_ledStates[1][6] PROGMEM = {
  {false,  false, false, false, false, true},
};

const bool bar36_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {false, false, false, false, false,  true},
};

const bool bar37_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {false, false, false, false, false,  true},
};

const bool bar38_ledStates[6][6] PROGMEM = {
  {false,  false, false, false, true, false},
  {false, false,  false, false, false, true},
  {false, false, false,  false, true, false},
  {false, false, false, false,  false, true},
  {false, false, false, false, true,  false},
  {true, true, true, true, true,  true},
};

// Storing the melody (notes), duration, moves, and LED state arrays in a large singular array of type Bar
const Bar song[] = {
    {bar1_melody, bar1_durations, 8, bar1_moves, bar1_ledStates},
    {bar2_melody, bar2_durations, 8, bar2_moves, bar2_ledStates},
    {bar3_melody, bar3_durations, 8, bar3_moves, bar3_ledStates},
    {bar4_melody, bar4_durations, 8, bar4_moves, bar4_ledStates},
    {bar5_melody, bar5_durations, 8, bar5_moves, bar5_ledStates},
    {bar6_melody, bar6_durations, 8, bar6_moves, bar6_ledStates},
    {bar7_melody, bar7_durations, 8, bar7_moves, bar7_ledStates},
    {bar8_melody, bar8_durations, 6, bar8_moves, bar8_ledStates},
    {bar9_melody, bar9_durations, 1, bar9_moves, bar9_ledStates},
    {bar10_melody, bar10_durations, 6, bar10_moves, bar10_ledStates},
    {bar11_melody, bar11_durations, 1, bar11_moves, bar11_ledStates},
    {bar12_melody, bar12_durations, 6, bar12_moves, bar12_ledStates},
    {bar13_melody, bar13_durations, 6, bar13_moves, bar13_ledStates},
    {bar14_and_15_melody, bar14_and_15_durations, 6, bar14_and_15_moves, bar14_and_15_ledStates},
    {bar16_melody, bar16_durations, 6, bar16_moves, bar16_ledStates},
    {bar17_melody, bar17_durations, 1, bar17_moves, bar17_ledStates},
    {bar18_melody, bar18_durations, 6, bar18_moves, bar18_ledStates},
    {bar19_melody, bar19_durations, 1, bar19_moves, bar19_ledStates},
    {bar20_melody, bar20_durations, 6, bar20_moves, bar20_ledStates},
    {bar21_melody, bar21_durations, 6, bar21_moves, bar21_ledStates},
    {bar22_and_23_melody, bar22_and_23_durations, 6, bar22_and_23_moves, bar22_and_23_ledStates},
    {bar24_melody, bar24_durations, 5, bar24_moves, bar24_ledStates},
    {bar25_melody, bar25_durations, 1, bar25_moves, bar25_ledStates},
    {bar26_melody, bar26_durations, 6, bar26_moves, bar26_ledStates},
    {bar27_melody, bar27_durations, 1, bar27_moves, bar27_ledStates},
    {bar28_melody, bar28_durations, 6, bar28_moves, bar28_ledStates},
    {bar29_melody, bar29_durations, 3, bar29_moves, bar29_ledStates},
    {bar30_melody, bar30_durations, 6, bar30_moves, bar30_ledStates},
    {bar31_melody, bar31_durations, 1, bar31_moves, bar31_ledStates},
    {bar32_melody, bar32_durations, 6, bar32_moves, bar32_ledStates},
    {bar33_melody, bar33_durations, 1, bar33_moves, bar33_ledStates},
    {bar34_melody, bar34_durations, 7, bar34_moves, bar34_ledStates},
    {bar35_melody, bar35_durations, 1, bar35_moves, bar35_ledStates},
    {bar36_melody, bar36_durations, 6, bar36_moves, bar36_ledStates},
    {bar37_melody, bar37_durations, 6, bar37_moves, bar37_ledStates},
    {bar38_melody, bar38_durations, 6, bar38_moves, bar38_ledStates},
};


// Function to stop all motors
void stopMotors() {
    digitalWrite(LMotor_pin1, LOW);
    digitalWrite(LMotor_pin2, LOW);
    digitalWrite(RMotor_pin1, LOW);
    digitalWrite(RMotor_pin2, LOW);
}

// Function to move the motors depending on the input move 
// (which is defined as an int from 0-8 at the top of the file
void applyMovement(int move) {
    stopMotors();
    switch (move) {
        case MOVE_NONE:
            break;
        case MOVE_SPIN_CW:
            digitalWrite(LMotor_pin1, HIGH);
            digitalWrite(LMotor_pin2, LOW);
            digitalWrite(RMotor_pin1, LOW);
            digitalWrite(RMotor_pin2, HIGH);
            break;
        case MOVE_SPIN_CCW:
            digitalWrite(LMotor_pin1, LOW);
            digitalWrite(LMotor_pin2, HIGH);
            digitalWrite(RMotor_pin1, HIGH);
            digitalWrite(RMotor_pin2, LOW);
            break;
        case MOVE_FORWARD:
            digitalWrite(LMotor_pin1, HIGH);
            digitalWrite(LMotor_pin2, LOW);
            digitalWrite(RMotor_pin1, HIGH);
            digitalWrite(RMotor_pin2, LOW);
            break;
        case MOVE_BACKWARD:
            digitalWrite(LMotor_pin1, LOW);
            digitalWrite(LMotor_pin2, HIGH);
            digitalWrite(RMotor_pin1, LOW);
            digitalWrite(RMotor_pin2, HIGH);
            break;
      	case PIVOT_LEFT_FW:
			digitalWrite(RMotor_pin1, HIGH);
			digitalWrite(RMotor_pin2, LOW);
			digitalWrite(LMotor_pin1, LOW);
			digitalWrite(LMotor_pin2, LOW);
      		break;
      	case PIVOT_RIGHT_FW:
			digitalWrite(LMotor_pin1, HIGH); 
      		digitalWrite(LMotor_pin2, LOW); 
			digitalWrite(RMotor_pin1, LOW); 
			digitalWrite(RMotor_pin2, LOW);
      		break;
     	case PIVOT_LEFT_BK:
      		digitalWrite(LMotor_pin1, LOW); 
			digitalWrite(LMotor_pin2, HIGH); 
			digitalWrite(RMotor_pin1, LOW); 
			digitalWrite(RMotor_pin2, LOW);
      		break;
      	case PIVOT_RIGHT_BK:
      		digitalWrite(RMotor_pin1, LOW); 
			digitalWrite(RMotor_pin2, HIGH); 
			digitalWrite(LMotor_pin1, LOW); 
			digitalWrite(LMotor_pin2, LOW);
      		break;
    }
}

// Calculate the number of bars in the song, to be used in moveMotors(), applyLEDState(), and playSong()
int numBars = sizeof(song) / sizeof(song[0]);

// Function to move motors given the bar and note in the bar
// If we have not started the song or complete, stop the motors
// Otherwise, get the int input of the move at the specified note in the specific bar
// And move the motors using the applyMovement() function
void moveMotors(int barIndex, int noteIndex) {
    if (barIndex < 0 || barIndex >= numBars) {
        stopMotors();
        return;
    }
    if (noteIndex < 0 || noteIndex >= song[barIndex].length) {
        stopMotors();
        return;
    }
    int move = song[barIndex].danceMoves[noteIndex];
    applyMovement(move);
}


// Function to apply the LED state given the bar and note in the bar
// If we have not started the song or complete, do nothing
// Otherwise, iterate through all 6 LEDS at the given bar and note, and turn them either
// ON (HIGH) or OFF (LOW)
void applyLEDState(int barIndex, int noteIndex) {
    if (barIndex < 0 || barIndex >= numBars) return;
    if (noteIndex < 0 || noteIndex >= song[barIndex].length) return;
    for (int i = 0; i < 6; i++) {
        // We use pgm_read_byte_near to access the boolean stored in the PROGMEM array
        bool ledOn = pgm_read_byte_near(&song[barIndex].ledStates[noteIndex][i]);
        if (ledOn) {
            digitalWrite(i + 2, HIGH);
        } else {
            digitalWrite(i + 2, LOW);
        }
    }
}


// Function to turn of all 6 LEDs
void stopLED() {
    for (int i = 2; i <= 7; i++) {
        digitalWrite(i, LOW);
    }
}


// Function to play the song
// Iterate through all bars, grab the information on the note, duration
// Call the moveMotors() and applyLEDState() for the specific bar and note
// If the note is a REST, we don't play a tone from the speaker and delay for that duration
// Otherwise, we play the note for the duration
// We have a small delay between notes to avoid everything being a continuous note
void playSong() {
    for (int bar = 0; bar < numBars; bar++) {
        for (int note = 0; note < song[bar].length; note++) {
            int currentNote = song[bar].melody[note];
            int duration = song[bar].durations[note];
          
            moveMotors(bar, note);
          	applyLEDState(bar, note);
          
            if (currentNote == REST) {
                delay(duration);
            } else {
                tone(speaker, currentNote);
             	delay(duration);
            }
            noTone(speaker);
            delay(HALT);
        }
    }
}

// Function to setup all pins for speaker, motors, and LEDs
void setup() {
    pinMode(speaker, OUTPUT);
    pinMode(LMotor_pin1, OUTPUT);
    pinMode(LMotor_pin2, OUTPUT);
    pinMode(RMotor_pin1, OUTPUT);
    pinMode(RMotor_pin2, OUTPUT);

    pinMode(2, OUTPUT); 
    pinMode(3, OUTPUT); 
    pinMode(4, OUTPUT); 
    pinMode(5, OUTPUT);
    pinMode(6, OUTPUT);
    pinMode(7, OUTPUT);

    stopMotors();
    stopLED();
}

void loop() {
    playSong();
    delay(2000);
}



