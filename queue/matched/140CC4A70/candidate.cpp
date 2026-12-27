// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140C9ED20;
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
    Object_140C9ED20* ptGame;           // 0x60
    char _unk0x68[0x8];
    D2MinionStrc* p70;                  // 0x70
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
// iblis: differs the types here are placeholders, and the code is the same
void Free(void*, void*);   // 0x0000000140CC65F0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC4A70
void sub_0000000140CC4A70(UNIT* pArg1)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg1);
    if (!pLocal1)
        return;
    if (UnitGetType(pLocal1) != 1)
        return;
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pLocal1);
    D2MinionStrc* pLocal3 = pLocal2->p70;
    D2MinionStrc* pLocal4 = nullptr;
    int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 546);
    Object_140C9ED20* pLocal6 = pLocal2->ptGame;
    while (pLocal3)
    {
        if (pLocal3->nGUID == nLocal5)
        {
            if (pLocal4)
                pLocal4->pNext = pLocal3->pNext;
            else
                pLocal2->p70 = pLocal3->pNext;
            void* pLocal7 = SUNIT_GetServerUnit(pLocal6, 1, pLocal3->nGUID);
            if (pLocal7)
                sub_0000000140CC45A0(pLocal6, pLocal7, -1, 1, 0, 0);
            void* pLocal8 = sub_0000000141A00380();
            Free(pLocal8, pLocal3);
            break;
        }
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->pNext;
    }
}
