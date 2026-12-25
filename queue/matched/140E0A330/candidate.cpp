// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140E0A330;
struct Object_140E0A330_1;
struct Object_140E0A330_2;
struct UNIT;
struct Object_140E0A330_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E0A330_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x9];
    unsigned char n91;                      // 0x91
    char _unk0x92[0x2];
    int n94;                                // 0x94
    char _unk0x98[0x49];
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x2];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    char _unk0xF0[0x18];
    Object_140E0A330_2* p108;               // 0x108
    char _unk0x110[0x8];
    unsigned char n118;                     // 0x118
};
struct Object_140E0A330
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
void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140DA1420(void*, int, int, void*, int, short);   // 0x0000000140DA1420
void sub_0000000140E0DF90(void*, void*);   // 0x0000000140E0DF90
void sub_0000000140E11700(void*);   // 0x0000000140E11700

// 0x0000000140E0A330
void sub_0000000140E0A330(Object_140E0A330* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1)
    {
        Object_140E0A330_1* pLocal2 = (Object_140E0A330_1*)(&pLocal1->n20);
        pLocal2->nE4 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x57B);
        pLocal2->nE1 = 1;
        pLocal2->nE8 = pArg1->n28;
        pLocal2->nEC = pArg1->n2C;
        switch (pLocal2->n84)
        {
        case 2:
            sub_0000000140E11700(pLocal1);
            if (!pLocal2->n91)
            {
                UNIT* pLocal3 = (UNIT*)sub_0000000140DA1420(pArg1->p00, pArg1->n28, pArg1->n2C, pArg1->p10, 1, 512);
                if (pLocal3)
                {
                    pLocal2->n94 = UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x589);
                    pLocal2->n91 = 1;
                    void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                    if (pLocal2->p108 && pLocal2->p108->p08 && !pLocal2->n118)
                    {
                        sub_0000000140B3BAC0(&pLocal2->p108, pLocal4);
                        pLocal2->n118 = 1;
                    }
                }
            }
        }
    }
    sub_0000000140E0DF90(pArg1->p00, pArg1->p08);
}
