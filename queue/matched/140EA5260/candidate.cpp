// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA5260;
struct Object_140EA5260_1;
struct UNIT;
struct Object_140EA5260_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140EA5260
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA5260
int sub_0000000140EA5260(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 9, 5))
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 8);
        Object_140EA5260 tLocal2;
        if (pLocal1 && !(tLocal2.p00 = sub_0000000140C08760(pArg1, pArg2, 0x20737361)))
        {
            Object_140EA5260_1* pLocal3 = (Object_140EA5260_1*)(&pLocal1->n20);
            ++pLocal3->n14;
        }
    }
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 9, 13))
        SUNIT_AttachSound(pArg2, 57, pArg2);
    return 0;
}
