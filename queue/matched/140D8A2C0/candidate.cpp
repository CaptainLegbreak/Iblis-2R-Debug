// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Seed.h"

enum class Byte : unsigned char {};
struct Object_140D8A2C0;
struct Object_140D8A2C0
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0xC9];
    unsigned int n1D0;                      // 0x1D0
    char _unk0x1D4[0x4];
    unsigned char n1D8;                     // 0x1D8
};

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
void sub_0000000140A3EBC0(D2SeedStrc*);   // 0x0000000140A3EBC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void MonsterRegion_InitActRegions(unsigned char, void*, void*, int, unsigned char, int);   // 0x0000000140D89960
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8A2C0
void sub_0000000140D8A2C0(Object_140D8A2C0* pArg1)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EBC0(pLocal2);
    unsigned int nLocal3 = SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1));
    sub_0000000140A3EC10((D2SeedStrc*)pLocal2, nLocal3);
    pArg1->n1D0 = nLocal3;
    MonsterRegion_InitActRegions(pArg1->n106, &pArg1->n1D8, pLocal2, nLocal3, pArg1->n104, Byte(pArg1->n106) != Byte(1) ? 1 : 0);
}
