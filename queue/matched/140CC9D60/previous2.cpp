// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
struct D2GameStrc;
struct Object_140CC9D60_1;
struct UNIT;
struct Object_140CC9D60_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int QUESTS_ActiveCycler(void*, void*, void*);   // 0x0000000140D9EF90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(void*, void*);   // 0x0000000140E8FF90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CC9D60
void* sub_0000000140CC9D60(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, Object_140CC9D60_1* pArg4)
{
    if (UnitGetType(pArg3))
        return nullptr;
    int nLocal1 = sub_0000000140E8FF90(pArg2, pArg3);
    if (nLocal1 > 15)
        return nullptr;
    int nLocal2 = UnitGetClassEx((Object_1409F3E10*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 144);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (!sub_000000014041E790(nLocal3, nLocal2, 9))
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
        return pArg3;
    }
    if (!QUESTS_ActiveCycler(pArg1, pArg3, pArg2))
        return nullptr;
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
        return pArg3;
    }
    return nullptr;
}
