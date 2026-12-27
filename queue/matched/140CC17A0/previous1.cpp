// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140CC17A0;
struct Object_140CC17A0_1;
struct Object_140CC17A0_2;
struct ROOM;
struct UNIT;
struct Object_140CC17A0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
};
struct Object_140CC17A0_1
{
    char _unk0x00[0x37];
    unsigned char n37;                      // 0x37
};
struct Object_140CC17A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned int n20;                       // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int AITHINK_TryBossTauntOnSight(void*, void*, void*);   // 0x0000000140CC1300
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140CC1430(void*, void*, void*);   // 0x0000000140CC1430
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E902B0(void*, void*);   // 0x0000000140E902B0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140CC17A0
int sub_0000000140CC17A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC17A0* pArg3)
{
    if (!pArg3->p10)
        return 0;
    if (AITHINK_TryBossTauntOnSight(pArg1, pArg2, pArg3))
        return 1;
    if (sub_0000000140CC1430(pArg1, pArg2, pArg3))
        return 1;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 913);
    unsigned char nLocal2 = pArg1->nDataSet;
    if (!MonsterClassTestFlag(nLocal2, nLocal1, 1))
        return 0;
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 917);
    unsigned char nLocal4 = pArg1->nDataSet;
    if (!sub_000000014049F0B0(nLocal4, nLocal3, 2))
        return 0;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    while (pLocal5)
    {
        int nLocal6 = DUNGEON_GetLevelIdFromRoom(pLocal5);
        unsigned char nLocal7 = pArg1->nDataSet;
        Object_140CC17A0_1* pLocal8 = (Object_140CC17A0_1*)sub_00000001409AF180(nLocal7, nLocal6);
        unsigned int nLocal9 = pLocal8->n37;
        if ((int)nLocal9 <= 0)
            break;
        if (pArg3->n20 <= nLocal9)
            break;
        void* pLocal10 = pArg3->p10;
        if (sub_0000000140E902B0(pArg2, pLocal10))
            break;
        Object_140CC17A0_2 tLocal11;
        tLocal11.p00 = nullptr;
        tLocal11.n18 = 0x7FFFFFFF;
        tLocal11.p28 = pLocal10;
        sub_0000000140E8E9D0(pArg1, pArg2, &tLocal11, nullptr, 9);
        if (!tLocal11.p00)
        {
            sub_0000000140CC8570(pArg1, pArg2, 4);
            return 1;
        }
        pArg3->p10 = tLocal11.p00;
        pArg3->n20 = tLocal11.n18;
        break;
    }
    return 0;
}
