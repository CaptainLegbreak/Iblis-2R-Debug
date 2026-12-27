// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2QuestArgStrc;
struct UNIT;
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void UnitSetTickCount(void*, int);   // 0x00000001409F5480
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA1400(void*, void*, int);   // 0x0000000140DA1400
int sub_0000000140F1B250(void*, void*, void*);   // 0x0000000140F1B250
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F1B2C0
void sub_0000000140F1B2C0(void* pArg1, D2QuestArgStrc* pArg2)
{
    if (pArg2->p18)
    {
        if (sub_00000001409A5180(sub_0000000140BC9360(pArg2->ptGame, pArg2->p18), 4, 10))
            return;
        if (Byte(pArg2->ptGame->gameVersion) != Byte(1))
        {
            if (!sub_00000001409A5180(sub_0000000140BC9360(pArg2->ptGame, pArg2->p18), 40, 0))
                return;
        }
        else if (!sub_00000001409A5180(sub_0000000140BC9360(pArg2->ptGame, pArg2->p18), 26, 0))
            return;
        sub_00000001409A5220(sub_0000000140BC9360(pArg2->ptGame, pArg2->p18), 4, 10);
    }
    SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B250);
    sub_0000000140DA1400(pArg1, pArg2, 64);
    UnitSetTickCount(pArg2->p10, 0x20737076);
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        int nLocal2;
        sub_0000000140C07240(pArg2->ptGame, pArg2->p10, 0, &nLocal2, nullptr, -1, 0);
    }
}
