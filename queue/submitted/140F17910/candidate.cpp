// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F17910;
struct UNIT;
struct Object_140F17910
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct D2QuestDataStrc
{
    char _unk0x00[0x1C];
    unsigned char nStatusFlags;             // 0x1C
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F16E40(void*, void*, void*);   // 0x0000000140F16E40

// 0x0000000140F17910
void sub_0000000140F17910(D2QuestDataStrc* pArg1, Object_140F17910* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (!sub_00000001409A5180(pLocal2, 3, 6))
    {
        sub_00000001409A5220(pLocal2, 3, 6);
        SUNIT_AttachSound(pArg2->p18, 43, pArg2->p18);
    }
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16E40, true);
}
