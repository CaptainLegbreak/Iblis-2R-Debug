// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DE5A10;
struct Object_140DE5A10_1;
struct Object_140DE5A10_2;
struct UNIT;
struct Object_140DE5A10_2
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
};
struct Object_140DE5A10_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140DE5A10* p18;                  // 0x18
};
struct Object_140DE5A10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140DE5A10_2* p10;                // 0x10
};

int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140DE19B0(void*, void*, int, int);   // 0x0000000140DE19B0
void sub_0000000140DE56F0(void*, void*, void*, void*);   // 0x0000000140DE56F0

// 0x0000000140DE5A10
int sub_0000000140DE5A10(Object_140DE5A10_1* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    Object_140DE5A10* pLocal1 = pArg1->p18;
    if (pLocal1->n00 <= 0)
        return 0;
    if (STATES_CheckState(pArg2, pLocal1->p10->nA2))
        return 0;
    if (!sub_0000000140DE19B0(pArg1->p00, pArg1->p08, pLocal1->n04, pLocal1->n08))
        return 0;
    sub_0000000140DE56F0(pArg1->p00, pArg1->p08, pArg2, pLocal1);
    --pLocal1->n00;
    return 1;
}
