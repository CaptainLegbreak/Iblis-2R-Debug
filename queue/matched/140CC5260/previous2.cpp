// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2AiControlStrc;
struct D2GameStrc;
struct D2MinionStrc;
struct Object_140CC5260_1;
struct Object_140CC5730;
struct UNIT;
struct Object_140CC5260_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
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
struct Object_140CC5730
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140CC5440(void*, UNIT*);   // 0x0000000140CC5440
void sub_0000000140CC5730(UNIT*, int, Object_140CC5730*);   // 0x0000000140CC5730

// 0x0000000140CC5260
void sub_0000000140CC5260(void* pArg1, void* pArg2, Object_140CC5260_1* pArg3)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
        return;
    if (UnitGetType(pLocal1) != 1)
        return;
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pLocal1);
    if (!pLocal2)
        return;
    D2MinionStrc* pLocal3 = pLocal2->p70;
    while (pLocal3)
    {
        UNIT* pLocal4 = SUNIT_GetServerUnit(pLocal2->ptGame, 1, pLocal3->nGUID);
        if (pLocal4)
        {
            Object_140CC5730* pLocal5 = (Object_140CC5730*)sub_0000000140CC5440(pArg1, pLocal4);
            if (pLocal5)
            {
                memcpy(&pLocal5->n10, (const void*)(&pArg3->n10), 24);
                sub_0000000140CC5730(pLocal4, 0, pLocal5);
            }
        }
        pLocal3 = pLocal3->pNext;
    }
}
