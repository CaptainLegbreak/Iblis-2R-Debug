// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140E0A5E0;
struct Object_140E0A5E0_1;
struct Object_140E0A5E0_2;
struct UNIT;
struct Object_140E0A5E0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E0A5E0_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x7];
    unsigned char n93;                      // 0x93
    char _unk0x94[0x8];
    int n9C;                                // 0x9C
    char _unk0xA0[0x70];
    Object_140E0A5E0_2* p110;               // 0x110
    char _unk0x118[0x1];
    unsigned char n119;                     // 0x119
    char _unk0x11A[0x2];
    int n11C;                               // 0x11C
};
struct Object_140E0A5E0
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

// 0x0000000140E0A5E0
void sub_0000000140E0A5E0(Object_140E0A5E0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1)
    {
        Object_140E0A5E0_1* pLocal2 = (Object_140E0A5E0_1*)(&pLocal1->n20);
        pLocal2->n11C = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5D6);
        if (pLocal2->n88 == 0 && !pLocal2->n93)
        {
            UNIT* pLocal3 = (UNIT*)sub_0000000140DA1420(pArg1->p00, pArg1->n28, pArg1->n2C, pArg1->p10, 1, 514);
            if (pLocal3)
            {
                pLocal2->n9C = UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5DF);
                pLocal2->n93 = 1;
                void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                if (pLocal2->p110 && pLocal2->p110->p08 && !pLocal2->n119)
                {
                    sub_0000000140B3BAC0(&pLocal2->p110, pLocal4);
                    pLocal2->n119 = 1;
                }
            }
        }
    }
}
