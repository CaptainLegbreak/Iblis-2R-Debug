// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC4A10(void*, void*);   // 0x0000000140CC4A10

// 0x0000000140CC4CD0
void sub_0000000140CC4CD0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    if (!pArg2)
        return;
    D2AiControlStrc* pLocal1;
    switch (UnitGetType(pArg2))
    {
    case 1:
        pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
        sub_0000000140CC4A10(pArg1, pLocal1->p70);
        sub_0000000140CC45A0(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
        pLocal1->p70 = pArg7;
    }
}
