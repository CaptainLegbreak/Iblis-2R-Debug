// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E74070;
struct Object_140E74070_1;
struct UNIT;
struct Object_140E74070_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E74070
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
    void* p30;                              // 0x30
    void* _unk0x38[1];
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_00000001408AC130(unsigned char, int, int);   // 0x00000001408AC130
void sub_0000000140BF41B0(void*, void*);   // 0x0000000140BF41B0
int sub_0000000140E74CE0(void*, void*, void*, int);   // 0x0000000140E74CE0

// 0x0000000140E74070
int sub_0000000140E74070(Object_140E74070_1* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    Object_140E74070 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = 0x3002;
    tLocal1.n14 = UNITS_GetXPosition(pArg2);
    tLocal1.n18 = UNITS_GetYPosition(pArg2);
    tLocal1.p08 = pArg2;
    tLocal1.n10 = 285;
    tLocal1.n20 = nArg4;
    tLocal1.p30 = (void*)sub_0000000140E74CE0;
    tLocal1.n1C = sub_00000001408AC130(pArg1->n106, nArg3, nArg4);
    sub_0000000140BF41B0(pArg1, &tLocal1);
    return 1;
}
