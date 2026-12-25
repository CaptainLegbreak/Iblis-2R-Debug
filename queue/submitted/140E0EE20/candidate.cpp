// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140E0EE20)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0EE20;
struct Object_140E0EE20_1;
struct UNIT;
struct Object_140E0EE20_1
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
struct Object_140E0EE20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xD];
    unsigned char n1E;                      // 0x1E
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x4];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x107];
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x14];
    Fn_140E0EE20 p308;                      // 0x308
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140E0EA80(void*, void*, void*);   // 0x0000000140E0EA80
int sub_0000000140E0ED20(D2GameStrc*, void*, void*);   // 0x0000000140E0ED20

// 0x0000000140E0EE20
void sub_0000000140E0EE20(D2QuestDataStrc* pArg1, Object_140E0EE20_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E0EE20* pLocal2 = (Object_140E0EE20*)(&pLocal1->n20);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 511)
    {
        void* pLocal5 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18);
        if (nLocal4 == 0x4E6D)
        {
            pLocal2->n10 = 1;
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 221);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0ED20);
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal4 == 0x4E7A && sub_00000001409A5180(pLocal5, pLocal1->n2F0, 1) == 1)
        {
            pLocal2->n1E = 1;
            sub_00000001409A5340(pLocal5, pLocal1->n2F0);
            sub_00000001409A5220(pLocal5, pLocal1->n2F0, 5);
            if (sub_00000001409A5180(pLocal5, pLocal1->n2F0, 13) && pLocal1->fState != 5)
            {
                QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 236);
                pLocal1->p308(pLocal1);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0EA80, true);
            }
            sub_0000000140DA07C0(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 242));
        }
    }
}
