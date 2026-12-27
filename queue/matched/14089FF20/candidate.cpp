// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2R/Seed.h"

struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    void* _unk0x10[2];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int _unk0x34;
    int _unk0x38;
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int _unk0x44;
    void* _unk0x48[5];
    int n70;                                // 0x70
    unsigned int n74;                       // 0x74
    void* _unk0x78[5];
};

extern int g_0000000145CA4300[];   // 0x0000000145CA4300
extern int g_0000000145CA4440[];   // 0x0000000145CA4440
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0

// 0x000000014089FF20
void sub_000000014089FF20(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EC10(pLocal2, nArg2);
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 3;
    tLocal3.n24 = nArg4;
    tLocal3.n28 = nArg5;
    tLocal3.p08 = pArg1;
    tLocal3.n20 = nArg3;
    tLocal3.n3C = nArg6;
    tLocal3.n40 = nArg7;
    tLocal3.n70 = 3;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal5 = 0; nLocal5 < 64; nLocal5 += nArg8)
    {
        tLocal3.n2C = g_0000000145CA4300[nLocal5];
        tLocal3.n30 = g_0000000145CA4440[nLocal5];
        tLocal3.n74 = SEED_RollRandomNumber(pLocal2);
        void* pLocal6 = sub_000000014061AB90(&tLocal3, 0);
        sub_0000000140AF1CA0(pLocal6, sub_0000000140899E90(nLocal4, nArg6) + 1);
    }
}
