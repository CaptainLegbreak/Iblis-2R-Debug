// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F11C10;
struct Object_140F11C10_1;
struct UNIT;
struct Object_140F11C10_1
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x1D];
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x17];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};
struct Object_140F11C10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F184C0(void*, void*, int, int);   // 0x0000000140F184C0

// 0x0000000140F11C10
void sub_0000000140F11C10(Object_140F11C10* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 4);
    if (pLocal1)
    {
        Object_140F11C10_1* pLocal2 = (Object_140F11C10_1*)(&pLocal1->n20);
        pLocal2->n70 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x837);
        pLocal2->n74 = 1;
        pLocal2->n8C = pArg1->n28;
        pLocal2->n90 = pArg1->n2C;
        if (pLocal2->n52 == 1 && !pLocal2->n51)
            sub_0000000140F184C0(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C);
    }
}
