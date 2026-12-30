#pragma once
// A treasure class as the game keeps it, made from TreasureClassEx.txt. entries and bFlags are from asserts (ptTC->entries, node.bFlags); the default
// values are the ones the program's constructors write.
#include "blz/vector.h"

struct D2TreasureClassEntry
{
    int n00 = 0;                            // 0x00
    int n04 = 0;                            // 0x04
    unsigned short n08 = 0xFFFF;            // 0x08
    unsigned short n0A = 0;                 // 0x0A
    unsigned char bFlags = 0;               // 0x0C
    unsigned char n0D = 0;                  // 0x0D
    unsigned short a0E[6] = {};             // 0x0E
};
struct D2TreasureClass
{
    short n00 = 0;                          // 0x00
    short n02 = 0;                          // 0x02
    unsigned short n04 = 0;                 // 0x04
    unsigned short n06 = 0;                 // 0x06
    int n08 = 0;                            // 0x08
    int n0C = 0;                            // 0x0C
    int n10 = 0;                            // 0x10  the sum of the entries' n00
    int n14 = 0;                            // 0x14  the sum of the entries' n04
    int n18 = 0;                            // 0x18
    int n1C = 0;                            // 0x1C
    int n20 = -1;                           // 0x20
    unsigned char n24 = 0;                  // 0x24
    unsigned char n25 = 0;                  // 0x25
    unsigned short a26[6] = {};             // 0x26
    blz::vector<D2TreasureClassEntry> entries; // 0x38
    char a50[0x100];                        // 0x50
};
static_assert(sizeof(D2TreasureClassEntry) == 0x1C && sizeof(D2TreasureClass) == 0x150, "the treasure class");
