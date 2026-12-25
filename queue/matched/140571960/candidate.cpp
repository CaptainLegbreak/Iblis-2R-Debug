// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140571E40;
struct Object_140571960;
struct Object_140571960_1;
struct Object_140571960
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140571960_1
{
    int n00;                            // 0x00
};

void* sub_0000000140571E40(Object_140571E40*);   // 0x0000000140571E40

// 0x0000000140571960
void* sub_0000000140571960(Object_140571960* pArg1, unsigned char nArg2, Object_140571960_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 8);
    sub_0000000140571E40((Object_140571E40*)(&pArg1->n04));
    return pArg1;
}
