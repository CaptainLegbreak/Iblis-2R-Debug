// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0A750;
struct Object_140E0A750_1;
struct UNIT;
struct Object_140E0A750_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x6];
    unsigned char n92;                      // 0x92
    char _unk0x93[0xD];
    int nA0;                                // 0xA0
};
struct Object_140E0A750
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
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
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A8D7B0(unsigned char, int, int);   // 0x0000000140A8D7B0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E1DDF0(unsigned char, int);   // 0x0000000140E1DDF0

// 0x0000000140E0A750
void sub_0000000140E0A750(Object_140E0A750* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1)
    {
        Object_140E0A750_1* pLocal2 = (Object_140E0A750_1*)(&pLocal1->n20);
        if (pLocal2->n88 == 1 && !pLocal2->n92)
        {
            int nLocal3 = sub_0000000140E1DDF0(pArg1->p00->nDataSet, 60);
            unsigned char nLocal4 = pArg1->p00->nDataSet;
            int nLocal5 = sub_0000000140A8D7B0(nLocal4, 2, nLocal3);
            UNIT* pLocal6 = (UNIT*)sub_0000000140D8B680(pArg1->p00, pArg1->p10, nLocal5, pArg1->n28, pArg1->n2C, 1, 0);
            if (pLocal6)
            {
                pLocal2->nA0 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x600);
                pLocal2->n92 = 1;
            }
        }
    }
}
