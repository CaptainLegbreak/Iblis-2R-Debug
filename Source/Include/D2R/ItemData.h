#pragma once
// An item's own data (UNIT::uTypeData of an item). Debug has a tag in front, which ItemGetData's asserts check, and a counted seed (D2R/Seed.h):
// in ReleaseAssert everything from n14 on is 8 lower. dwDebugTag is Blizzard's name (the assert's text); the others are refs/structs' in
// the comments, which fit but aren't proved. Offsets are Debug's.
#include <stddef.h>
#include "D2R/Seed.h"

struct ItemData
{
#ifndef NDEBUG
    unsigned int dwDebugTag;            // 0x00
#endif
    int n04;                            // 0x04  quality
    D2SeedStrc tSeed;                   // 0x08
    int n14;                            // 0x14  owner's id
    unsigned int n18;                   // 0x18  the seed the modifiers were rolled with
    int n1C;                            // 0x1C  command flags
    int n20;                            // 0x20  flags
    unsigned char t24[16];              // 0x24  GUID
    unsigned char n34;                  // 0x34  has a GUID
    int n38;                            // 0x38
    int n3C;                            // 0x3C  file index
    int n40;                            // 0x40  item level
    int nExpireFrame;                   // 0x44
    unsigned short n48;                 // 0x48  format
    unsigned short n4A;                 // 0x4A  rare prefix
    unsigned short n4C;                 // 0x4C  rare suffix
    unsigned short n4E;                 // 0x4E  automatic affix
    unsigned short an50[3];             // 0x50  prefixes
    unsigned short an56[3];             // 0x56  suffixes
    unsigned char n5C;                  // 0x5C  body location
    unsigned char n5D;                  // 0x5D  inventory page
    unsigned char n5E;                  // 0x5E
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    unsigned char n67;                  // 0x67  the name on it, 0x3D bytes
    char _unk0x68[0x3C];
    unsigned char nA4;                  // 0xA4
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x2F];
    void* pD8;                          // 0xD8
};

#ifndef NDEBUG
static_assert(offsetof(ItemData, n14) == 0x14 && offsetof(ItemData, n48) == 0x48 && offsetof(ItemData, pD8) == 0xD8, "ItemData");
#else
static_assert(offsetof(ItemData, n04) == 0 && offsetof(ItemData, n14) == 0x0C && offsetof(ItemData, n48) == 0x40 && offsetof(ItemData, pD8) == 0xD0, "ItemData");
#endif
