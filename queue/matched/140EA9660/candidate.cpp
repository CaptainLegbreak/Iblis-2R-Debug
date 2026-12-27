// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140EA9660;
struct D2QuestDataStrc;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
};
struct Object_140EA9660
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x2];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x26];
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    unsigned short n44;                     // 0x44
    char _unk0x46[0x4];
    unsigned char n4A;                      // 0x4A
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EA9440(void*, void*, void*);   // 0x0000000140EA9440
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EA9660
void sub_0000000140EA9660(D2QuestDataStrc* pArg1, Object_140EA9660* pArg2)
{
    pArg2->n12 = 1;
    if (!pArg2->n44)
        pArg2->n4A = 1;
    pArg2->n44 = 2;
    SUNIT_IterateUnitsOfType(pArg1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
    if (pArg2->n15 == 1)
    {
        UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->pGame, 2, pArg2->n3C);
        if (pLocal1)
            UNITS_ChangeAnimMode(pLocal1, 2);
    }
}
