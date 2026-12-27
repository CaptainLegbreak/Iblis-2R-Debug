// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA07C0;
struct Object_140DA52F0;
struct UNIT;
struct Object_140F2BD30;
struct Object_140F2BD30_2;
// passed by value
struct Value_140F2BD30
{
    Value_140F2BD30(const Value_140F2BD30&);
    unsigned short n00;                            // 0x00
};
struct Object_140F2BD30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                 // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;               // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
    char _unk0x21[0x1C7];
    unsigned char tPlayerGUIDs;         // 0x1E8
    char _unk0x1E9[0x107];
    int nQuestFlag;                     // 0x2F0
    char _unk0x2F4[0x14];
    void* p308;                         // 0x308
};
struct Object_140F2BD30_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x19];
    unsigned char n1C;                  // 0x1C
};

extern unsigned char g_0000000145D7EF8B;   // 0x0000000145D7EF8B
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void QUESTS_DeleteItem(void*, void*, int, Value_140F2BD30);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
void* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, void*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_AddPlayerGUID(Object_140DA07C0*, int);   // 0x0000000140DA07C0
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
Value_140F2BD30 sub_0000000140DA52F0(unsigned char);   // 0x0000000140DA52F0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140F2B5E0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F2B5E0

// 0x0000000140F2BD30
void ACT4Q3_Callback11_ScrollMessage(void* pArg1, Object_140F2BD30* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    short nLocal2 = (short)pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (nLocal2 == 246)
    {
        Object_140F2BD30_2* pLocal5 = (Object_140F2BD30_2*)(&pLocal1->tState);
        if (nLocal3 == 678)
        {
            pLocal5->n02 = 1;
            QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 380);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal3 == 679)
        {
            void* pLocal6 = QUESTS_CreateItem(pArg2->p00, pArg2->p18, 0x2073736D, 0, 2, 0);
            if (pLocal6)
            {
                pLocal5->n02 = 1;
                if (pLocal1->fState < 2)
                {
                    QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 392);
                }
                pLocal5->n1C = 1;
                QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            }
            return;
        }
        if (nLocal3 == 680 && sub_00000001409A5180((void**)pLocal4, pLocal1->nQuestFlag, 1))
        {
            if (sub_00000001409A5180((void**)pLocal4, pLocal1->nQuestFlag, 13) && pLocal1->fState != 5)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F2B5E0, 0);
                QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 408);
                ((void (*)(void*))pLocal1->p308)(pLocal1);
            }
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20686668, sub_0000000140DA52F0(g_0000000145D7EF8B));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x2073736D, sub_0000000140DA52F0(g_0000000145D7EF8B));
            sub_00000001409A5220((void**)pLocal4, pLocal1->nQuestFlag, 0);
            sub_00000001409A52B0(pLocal4, pLocal1->nQuestFlag, 1);
            QUESTS_AddPlayerGUID((Object_140DA07C0*)(&pLocal1->tPlayerGUIDs), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 416));
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}
