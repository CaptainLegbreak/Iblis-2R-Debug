// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140F17180)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA52F0;
struct Object_140F17180;
struct Object_140F17180_1;
struct UNIT;
struct Object_140F17180_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x10];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x87];
    int n9C;                                // 0x9C
    char _unk0xA0[0x1];
    unsigned char nA1;                      // 0xA1
};
struct Object_140F17180
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2E7];
    Fn_140F17180 p308;                      // 0x308
};

extern unsigned char g_0000000145D7AF63;   // 0x0000000145D7AF63
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86FF0(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
void* sub_0000000140DA52F0(Object_140DA52F0*, unsigned char);   // 0x0000000140DA52F0
void sub_0000000140F170D0(void*, void*, void*);   // 0x0000000140F170D0

// 0x0000000140F17180
void sub_0000000140F17180(D2QuestDataStrc* pArg1, Object_140F17180* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x206D6468);
    void* pLocal5 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (nLocal2 == 154)
    {
        Object_140F17180_1* pLocal6 = (Object_140F17180_1*)(&pLocal1->n20);
        if (nLocal3 == 163 && !sub_00000001409A5180(pLocal5, 3, 0))
        {
            sub_0000000140DA07C0(&pLocal6->n14, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 196));
            if (pLocal4)
            {
                sub_00000001409A5220(pLocal5, 3, 13);
                sub_00000001409A5220(pLocal5, 3, 1);
                sub_0000000140DA0FE0(pLocal1->pGame, pArg2->p18);
                short nLocal7;
                Object_140DA52F0* pLocal8 = (Object_140DA52F0*)(&nLocal7);
                void* pLocal9 = sub_0000000140DA52F0(pLocal8, g_0000000145D7AF63);
                UNIT* pLocal10 = pArg2->p18;
                void* pLocal11 = pArg2->p00;
                sub_0000000140D9FA30(pLocal11, pLocal10, 0x206D6468, pLocal9);
                --pLocal6->n9C;
                unsigned short nLocal12 = sub_0000000140C9E490(pArg2->p18);
                if (nLocal12 != 0xFFFF)
                    sub_0000000140D86FF0(pArg2->p00, nLocal12, (void*)sub_0000000140F170D0, nullptr);
                if (pLocal1->bNotIntro)
                {
                    if (pLocal1->fState == 4)
                    {
                        QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 215);
                        pLocal6->n03 = 1;
                        sub_0000000140DA0740(pLocal1->pGame, 3, 13);
                        pLocal1->p308(pLocal1);
                    }
                    else if (pLocal6->nA1)
                    {
                        D2QuestDataStrc* pLocal13 = QUESTS_GetQuestData(pLocal1->pGame, pLocal1->n18);
                        if (pLocal13)
                            pLocal13->p308(pLocal13);
                    }
                }
            }
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal3 == 146)
        {
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 234);
            pLocal6->n02 = 1;
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}
