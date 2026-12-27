// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_140EE8220;
struct D2AiControlStrc;
struct Object_140EE8220_2;
struct UNIT;
struct Unit;
struct Object_140EE8220_2
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
};
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct Object_140EE8220
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EE8220_2* p28;                // 0x28
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8E60(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC8E60
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void MONSTERAI_ClearTargetOverride(void*);   // 0x0000000140E081D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EE8220
void sub_0000000140EE8220(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE8220* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2AiControlStrc* pLocal4 = pArg3->p00;
    if (!StatsGetState_1409D1C80(pArg2, 56))
    {
        sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 0);
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    int nLocal5 = pLocal4->n44;
    if (nLocal5 == 0)
        nLocal5 = 30;
    if (nLocal2 > nLocal5)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    Object_140EE8220_2* pLocal6 = pArg3->p28;
    int nLocal7 = 0;
    if (pLocal6->n68 > 0)
        nLocal7 = pLocal6->n6A * 100 / pLocal6->n68;
    if (nLocal7 < 100)
        nLocal7 = 0;
    else
        nLocal7 -= 100;
    if (nLocal7 > 120)
        nLocal7 = 120;
    if (pLocal4->n4C == 0)
    {
        pLocal4->n4C = 1;
        MONSTERAI_ClearTargetOverride(pArg2);
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        sub_0000000140CC9B00(pArg2, 2, nLocal7, 0);
        int nLocal8 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 324);
        unsigned char nLocal9 = pArg1->gameVersion;
        if (sub_000000014049F0B0(nLocal9, nLocal8, 15))
            sub_0000000140CC8E60(pArg1, pArg2, pLocal1, 30, 0);
        else
            sub_0000000140CC88D0(pArg1, pArg2, pLocal1, 30, 0);
        return;
    }
    int nLocal10;
    int nLocal11;
    unsigned char nLocal12;
    unsigned char nLocal13;
    if (nLocal3 != 0 && !(nLocal11 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 338), (nLocal13 = pArg1->gameVersion, MonsterClassTestFlag(nLocal13, nLocal11, 9))) && (nLocal10 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 338), (nLocal12 = pArg1->gameVersion, sub_000000014049F0B0(nLocal12, nLocal10, 4))))
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    sub_0000000140CC9B00(pArg2, 2, nLocal7, 0);
    int nLocal14 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 347);
    unsigned char nLocal15 = pArg1->gameVersion;
    if (sub_000000014049F0B0(nLocal15, nLocal14, 15))
    {
        if (sub_0000000140CC8E60(pArg1, pArg2, pLocal1, 30, 1))
            return;
    }
    else if (sub_0000000140CC88D0(pArg1, pArg2, pLocal1, 30, 1))
        return;
    sub_0000000140CC8570(pArg1, pArg2, 6);
}
