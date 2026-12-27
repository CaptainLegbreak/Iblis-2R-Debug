// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140DF2770_1;
struct Object_140DF2770_2;
struct UNIT;
struct Object_140DF2770_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140DF2770_1
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};

void* sub_000000014054C340(void*);   // 0x000000014054C340
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140910040(void*, void*);   // 0x0000000140910040
void* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100

// 0x0000000140DF2770
int sub_0000000140DF2770(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (pArg1->bDifficultyLevel)
        return nArg3;
    Object_140DF2770_1* pLocal1 = (Object_140DF2770_1*)sub_0000000140A8D100(pArg1->gameVersion, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 411));
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001409246E0(pArg1->gameVersion);
        if ((unsigned long long)(unsigned int)pLocal1->n0A >= (unsigned long long)sub_000000014054C340(pLocal2))
            return nArg3;
        return *(int*)sub_0000000140618580(&((Object_140DF2770_2*)sub_0000000140910040(pLocal2, (void*)(unsigned long long)(unsigned int)pLocal1->n0A))->n08, &nArg3);
    }
    else
        return nArg3;
}
