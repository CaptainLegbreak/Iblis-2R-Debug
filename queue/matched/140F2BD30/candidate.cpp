// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA06A0;
struct Object_140DA07C0;
struct Object_140DA52F0;
struct UNIT;
struct Object_140F2BD30;
struct Object_140F2BD30_1;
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
struct Object_140F2BD30_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x107];
    int n2F0;                           // 0x2F0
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
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140D9FA30(void*, void*, int, Value_140F2BD30);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
void* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(Object_140DA06A0*, int, void*, int);   // 0x0000000140DA06A0
void QUESTS_AddPlayerGUID(Object_140DA07C0*, int);   // 0x0000000140DA07C0
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
Value_140F2BD30 sub_0000000140DA52F0(unsigned char);   // 0x0000000140DA52F0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140F2B5E0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F2B5E0

// 0x0000000140F2BD30
void ACT4Q3_Callback11_ScrollMessage(void* pArg1, Object_140F2BD30* pArg2)
{
    Object_140F2BD30_1* pLocal1 = (Object_140F2BD30_1*)pArg1;
    short nLocal2 = (short)pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (nLocal2 == 246)
    {
        Object_140F2BD30_2* pLocal5 = (Object_140F2BD30_2*)(&pLocal1->n20);
        if (nLocal3 == 678)
        {
            pLocal5->n02 = 1;
            QUESTS_StateDebug((Object_140DA06A0*)pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 380);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal3 == 679)
        {
            void* pLocal6 = QUESTS_CreateItem(pArg2->p00, pArg2->p18, 0x2073736D, 0, 2, 0);
            if (pLocal6)
            {
                pLocal5->n02 = 1;
                if (pLocal1->n14 < 2)
                {
                    QUESTS_StateDebug((Object_140DA06A0*)pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 392);
                }
                pLocal5->n1C = 1;
                QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            }
            return;
        }
        if (nLocal3 == 680 && sub_00000001409A5180((void**)pLocal4, pLocal1->n2F0, 1))
        {
            if (sub_00000001409A5180((void**)pLocal4, pLocal1->n2F0, 13) && pLocal1->n14 != 5)
            {
                pLocal1->n1C = 0;
                QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F2B5E0, 0);
                QUESTS_StateDebug((Object_140DA06A0*)pLocal1, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 408);
                ((void (*)(void*))pLocal1->p308)(pLocal1);
            }
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20686668, sub_0000000140DA52F0(g_0000000145D7EF8B));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x2073736D, sub_0000000140DA52F0(g_0000000145D7EF8B));
            sub_00000001409A5220((void**)pLocal4, pLocal1->n2F0, 0);
            sub_00000001409A52B0(pLocal4, pLocal1->n2F0, 1);
            QUESTS_AddPlayerGUID((Object_140DA07C0*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 416));
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}
