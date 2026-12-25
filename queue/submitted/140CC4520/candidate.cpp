// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140CC4520
void sub_0000000140CC4520(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1) != 1)
    {
        *pArg2 = -1;
        return;
    }
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1->p60)
    {
        *pArg2 = -1;
        return;
    }
    *pArg2 = pLocal1->n68;
    *pArg3 = pLocal1->n6C;
}
