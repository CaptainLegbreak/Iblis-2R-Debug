// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140385C00;
struct Object_140A04F50;
struct Object_140A04F50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};

void* sub_0000000140385C00(Object_140385C00*);   // 0x0000000140385C00

// 0x0000000140A04F50
void* D2MonsterLevelOverrideStrc(Object_140A04F50* pArg1)
{
    sub_0000000140385C00((Object_140385C00*)(&pArg1->n00));
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n11 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    __stosb((unsigned char*)(&pArg1->n24), 0, 20);
    return pArg1;
}
