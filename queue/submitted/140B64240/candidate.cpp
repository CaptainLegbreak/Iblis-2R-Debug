// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2R/Drlg.h"

struct Object_140B64240;
struct Object_140B64240_2;
struct Object_140B64240_2
{
    DRLG_LEVEL* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* _unk0x40[2];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* _unk0x68[1];
};
struct Object_140B64240
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
};

bool sub_0000000140B62480(void*, int, int);   // 0x0000000140B62480
// iblis: differs the types here are placeholders, and the code is the same
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char, void*, int, int, int, int, int);   // 0x0000000140B62580
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B628A0(void*, int, int);   // 0x0000000140B628A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B62920(void*, int, int);   // 0x0000000140B62920
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B75720(unsigned char, void*);   // 0x0000000140B75720
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B64240
void sub_0000000140B64240(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4)
{
    Object_140B64240* pLocal1 = (*(Object_140B64240 **)&pArg2->p18);
    Object_140B64240_2 tLocal2;
    memset(&tLocal2, 0, 104);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = &pLocal1->nA8;
    tLocal2.p10 = &pLocal1->n08;
    tLocal2.p18 = &pLocal1->n58;
    tLocal2.n20 = nArg4;
    tLocal2.n24 = -1;
    tLocal2.n28 = nArg3;
    tLocal2.p30 = (void*)sub_0000000140B62480;
    tLocal2.p38 = (void*)DRLGOUTDOORS_TestOutdoorLevelPreset;
    tLocal2.p50 = (void*)sub_0000000140B628A0;
    tLocal2.p58 = (void*)sub_0000000140B62920;
    tLocal2.p60 = (void*)sub_0000000140B629A0;
    sub_0000000140B75720(nArg1, &tLocal2);
}
