// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DF2770;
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
struct Object_140DF2770
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
};

void* sub_000000014054C340(void*);   // 0x000000014054C340
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
void* sub_0000000140910040(void*, void*);   // 0x0000000140910040
void* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100

// 0x0000000140DF2770
int sub_0000000140DF2770(Object_140DF2770* pArg1, UNIT* pArg2, int nArg3)
{
    if (pArg1->n104)
        return nArg3;
    Object_140DF2770_1* pLocal1 = (Object_140DF2770_1*)sub_0000000140A8D100(pArg1->n106, UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 411));
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001409246E0(pArg1->n106);
        if ((unsigned long long)(unsigned int)pLocal1->n0A >= (unsigned long long)sub_000000014054C340(pLocal2))
            return nArg3;
        return *(int*)sub_0000000140618580(&((Object_140DF2770_2*)sub_0000000140910040(pLocal2, (void*)(unsigned long long)(unsigned int)pLocal1->n0A))->n08, &nArg3);
    }
    else
        return nArg3;
}
