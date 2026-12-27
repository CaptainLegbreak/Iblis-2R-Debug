// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2AiTickStrc;
struct D2LevelsTxt;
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
struct D2LevelsTxt
{
    char _unk0x00[0x37];
    unsigned char n37;                      // 0x37
};
struct D2AiTickStrc
{
    char _unk0x00[0x10];
    void* hTarget;                      // 0x10
    char _unk0x18[0x8];
    unsigned int nDistance;             // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int AITHINK_TryBossTauntOnSight(void*, void*, void*);   // 0x0000000140CC1300
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140CC1430(void*, void*, void*);   // 0x0000000140CC1430
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140CC17A0
int sub_0000000140CC17A0(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    if (!pArg3->hTarget)
        return 0;
    if (AITHINK_TryBossTauntOnSight(pArg1, pArg2, pArg3))
        return 1;
    if (sub_0000000140CC1430(pArg1, pArg2, pArg3))
        return 1;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 913);
    unsigned char nLocal2 = pArg1->gameVersion;
    if (!MonsterClassTestFlag(nLocal2, nLocal1, 1))
        return 0;
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 917);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal4, nLocal3, 2))
        return 0;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    while (pLocal5)
    {
        int nLocal6 = RoomGetLevelID(pLocal5);
        unsigned char nLocal7 = pArg1->gameVersion;
        D2LevelsTxt* pLocal8 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal7, nLocal6);
        unsigned int nLocal9 = pLocal8->n37;
        if ((int)nLocal9 <= 0)
            break;
        if (pArg3->nDistance <= nLocal9)
            break;
        void* pLocal10 = pArg3->hTarget;
        if (AIUTIL_HasClearApproachToTarget(pArg2, pLocal10))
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
        pArg3->hTarget = tLocal11.p00;
        pArg3->nDistance = tLocal11.n18;
        break;
    }
    return 0;
}
