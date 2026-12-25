// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140BF9C20)(void*, void*);
struct Object_140BF9C20;
struct Object_140BF9C20_1;
struct UNIT;
struct Object_140BF9C20_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Object_140BF9C20* p18;                  // 0x18
};
struct Object_140BF9C20
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Fn_140BF9C20 p18;                       // 0x18
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0

// 0x0000000140BF9C20
int sub_0000000140BF9C20(Object_140BF9C20_1* pArg1, UNIT* pArg2)
{
    Object_140BF9C20* pLocal1 = pArg1->p18;
    if (pLocal1->p18 && !pLocal1->p18(pArg1->p00, pArg2))
        return 0;
    int nLocal2 = UNITS_GetXPosition(pArg2) - pLocal1->n0C;
    int nLocal3 = UNITS_GetYPosition(pArg2) - pLocal1->n10;
    int nLocal4 = nLocal2 * nLocal2 + nLocal3 * nLocal3;
    if (nLocal4 < pLocal1->n08)
    {
        pLocal1->n08 = nLocal4;
        pLocal1->p00 = pArg2;
    }
    return 1;
}
