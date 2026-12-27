// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct D2GameStrc;
struct D2MinionStrc;
struct UNIT;
struct D2MinionStrc
{
    int nGUID;                          // 0x00
    char _unk0x04[0x4];
    D2MinionStrc* pNext;                // 0x08
};
struct D2AiControlStrc
{
    char _unk0x00[0x60];
    D2GameStrc* ptGame;                 // 0x60
    char _unk0x68[0x8];
    D2MinionStrc* p70;                  // 0x70
};

void sub_0000000140735290(void*);   // 0x0000000140735290
void sub_0000000140735840(void*, void*);   // 0x0000000140735840
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140CC47F0
void sub_0000000140CC47F0(void* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg1);
    if (!pLocal1)
    {
        sub_0000000140735290(pArg2);
        return;
    }
    if (UnitGetType(pLocal1) != 1)
    {
        sub_0000000140735290(pArg2);
        return;
    }
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pLocal1);
    D2GameStrc* pLocal3 = pLocal2->ptGame;
    D2MinionStrc* pLocal4 = pLocal2->p70;
    while (pLocal4)
    {
        D2MinionStrc* pLocal5 = pLocal4->pNext;
        UNIT* pLocal6 = SUNIT_GetServerUnit(pLocal3, 1, pLocal4->nGUID);
        if (pLocal6)
            sub_0000000140735840(pArg2, pLocal6);
        pLocal4 = pLocal5;
    }
    sub_0000000140735290(pArg2);
}
