// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140DA27D0)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA27D0;
struct Object_140DA27D0_1;
struct Object_140DA27D0_2;
struct Object_140DA27D0_3;
struct Object_140DA27D0_4;
struct Object_140DA27D0_4
{
    char _unk0x00[0x100];
};
struct Object_140DA27D0_3
{
    char _unk0x00[0x100];
};
struct Object_140DA27D0_2
{
    char _unk0x00[0x100];
};
struct Object_140DA27D0_1
{
    char _unk0x00[0x100];
};
struct Object_140DA27D0
{
    Fn_140DA27D0 p00;                       // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};

extern Object_140DA27D0 g_00000001499D8730[];   // 0x00000001499D8730
extern int g_00000001499D8BD0;   // 0x00000001499D8BD0
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0

// 0x0000000140DA27D0
void sub_0000000140DA27D0(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 37;
    Fn_140DA27D0 pLocal2 = nullptr;
    for (int nLocal3 = 0; nLocal3 < g_00000001499D8BD0; ++nLocal3)
    {
        if (g_00000001499D8730[nLocal3].n18 == nArg3)
        {
            nLocal1 = g_00000001499D8730[nLocal3].n14;
            pLocal2 = g_00000001499D8730[nLocal3].p00;
            break;
        }
    }
    if (nLocal1 == 37)
    {
        Object_140DA27D0_1 tLocal4;
        sub_0000000140547870(&tLocal4, (void*)"Quest reset failed: Unknown quest record ID %d", nArg3);
        sub_0000000140D9F9E0(pArg1, &tLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x756);
        return;
    }
    D2QuestDataStrc* pLocal5 = QUESTS_GetQuestData(pArg1, nLocal1);
    if (!pLocal5)
    {
        Object_140DA27D0_2 tLocal6;
        sub_0000000140547870(&tLocal6, (void*)"Quest reset failed: Quest class %d not found", nLocal1);
        sub_0000000140D9F9E0(pArg1, &tLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x760);
        return;
    }
    void* pLocal7 = sub_0000000140BC9360(pArg1, pArg2);
    if (pLocal7)
    {
        sub_00000001409A52B0(pLocal7, nArg3, 2);
        sub_00000001409A52B0(pLocal7, nArg3, 3);
        sub_00000001409A52B0(pLocal7, nArg3, 4);
        sub_00000001409A52B0(pLocal7, nArg3, 5);
        sub_00000001409A52B0(pLocal7, nArg3, 6);
        sub_00000001409A52B0(pLocal7, nArg3, 7);
        sub_00000001409A52B0(pLocal7, nArg3, 8);
        sub_00000001409A52B0(pLocal7, nArg3, 15);
        sub_00000001409A52B0(pLocal7, nArg3, 0);
        sub_00000001409A52B0(pLocal7, nArg3, 1);
        sub_00000001409A52B0(pLocal7, nArg3, 13);
        sub_00000001409A52B0(pLocal7, nArg3, 14);
    }
    if (pLocal2)
    {
        pLocal2(pLocal5);
        Object_140DA27D0_3 tLocal8;
        sub_0000000140547870(&tLocal8, (void*)"Quest reset: record_id=%d -> class_id=%d, used quest init function", nArg3, nLocal1);
        sub_0000000140D9F9E0(pArg1, &tLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x77F);
    }
    else
    {
        Object_140DA27D0_4 tLocal9;
        sub_0000000140547870(&tLocal9, (void*)"Quest reset: record_id=%d -> class_id=%d, failed to handle init reset.", nArg3, nLocal1);
        sub_0000000140D9F9E0(pArg1, &tLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x786);
    }
    sub_0000000140DA0FE0(pArg1, pArg2);
}
