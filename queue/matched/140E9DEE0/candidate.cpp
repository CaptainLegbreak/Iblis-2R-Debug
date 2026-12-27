// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1409E96E0;
struct Object_1409E9810;
struct Object_1409EA2D0;
struct Object_140ADB6F0;
struct UNIT;
struct Object_140E9DEE0;
struct Object_140E9DEE0_1;
struct Object_140E9DEE0
{
    long long _unk0x00[3];
};
struct Object_140E9DEE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern char g_0000000145D74300[];   // 0x0000000145D74300
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
int sub_00000001409E90C0(void*);   // 0x00000001409E90C0
int sub_00000001409E9110(void*);   // 0x00000001409E9110
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
bool sub_00000001409E9810(Object_1409E9810*);   // 0x00000001409E9810
bool sub_00000001409EA2D0(Object_1409EA2D0*);   // 0x00000001409EA2D0
// iblis: differs the caller takes one byte
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
bool UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0
// iblis: differs the caller takes one byte
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADB6F0(UNIT*, Object_140ADB6F0*);   // 0x0000000140ADB6F0
void D2GAME_PACKETS_SendPacket0x68(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char);   // 0x0000000140C757B0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_PACKETS_SendPacket0x67(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75A00
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_PACKETS_SendPacket0x68Ex(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140C75CB0
void D2GAME_PACKETS_SendPacket0x67Ex(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char, unsigned char);   // 0x0000000140C75F20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C761D0(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char);   // 0x0000000140C761D0
void sub_0000000140C76270(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C76270
void sub_0000000140C76320(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char, int, int);   // 0x0000000140C76320
// iblis: differs the caller passes 4 bytes
void sub_0000000140C763E0(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char, int, int);   // 0x0000000140C763E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140C764B0(void*, int, unsigned short, unsigned short, unsigned char);   // 0x0000000140C764B0
int sub_0000000140C82BB0(void*, void*);   // 0x0000000140C82BB0
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350
bool MONSTERMODE_GetHpPercent128(void*);   // 0x0000000140E76D40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E9ED60(void*, void*, void*);   // 0x0000000140E9ED60

// one object in the frame
struct Group_140E9DEE0_13
{
    unsigned short nLocal13;
    unsigned short nLocal14;
};

extern Object_140E9DEE0 g_0000000145D74620[];   // 0x0000000145D74620

// 0x0000000140E9DEE0
void MONSTERMSG_SendMonsterModeUpdate(void* pArg1, void* hMonster, void* hClient)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hMonster, "hMonster");
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    int nLocal5 = UnitGetMode((UNIT const*)hMonster);
    Object_140E9DEE0_1* pLocal6 = (Object_140E9DEE0_1*)(g_0000000145D74620 + nLocal5);
    void* pLocal7 = SUNIT_GetTargetUnit(pArg1, hMonster);
    if ((pLocal7 && !sub_0000000140C82BB0(pLocal7, hClient)) || !pLocal6->n00)
    {
        pLocal7 = 0;
    }
    if (nLocal5 == 14 || UNITS_GetUsedSkill((UNIT*)hMonster))
    {
        sub_0000000140E9ED60(hMonster, hClient, pLocal7);
        return;
    }
    void* hPath = sub_00000001409F41F0((UNIT*)hMonster);
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hPath, "hPath");
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    if (pLocal7)
    {
        nLocal9 = 104;
        nLocal10 = pLocal6->n14;
        nLocal11 = UnitGetType((UNIT*)pLocal7);
        nLocal12 = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 326);
        switch (nLocal5)
        {
        case 2:
        case 15:
        {
            switch (sub_00000001409E96E0((Object_1409E96E0*)sub_00000001409F41F0((UNIT*)hMonster)))
            {
            case 5:
            case 6:
            {
                nLocal10 = pLocal6->n10;
                nLocal9 = 103;
                nLocal11 = sub_00000001409E90C0(hPath);
                nLocal12 = sub_00000001409E9110(hPath);
            }
            }
        }
        }
    }
    else
    {
        nLocal9 = 103;
        nLocal10 = pLocal6->n10;
        if (pLocal6->n04)
        {
            nLocal11 = sub_00000001409E90C0(hPath);
            nLocal12 = sub_00000001409E9110(hPath);
        }
        else
        {
            nLocal11 = sub_00000001409E8C20(hPath);
            nLocal12 = sub_00000001409E8C70(hPath);
        }
    }
    switch (nLocal5)
    {
    case 6:
    {
        if (!pLocal7)
        {
            nLocal11 = 0;
            nLocal12 = -1;
        }
        break;
    }
    case 0:
    {
        nLocal1 = (unsigned char)PATH_GetDirection(hPath);
        nLocal2 = (unsigned char)UnitGetNodeIndex((UNIT*)hMonster);
        break;
    }
    case 12:
    {
        nLocal1 = (unsigned char)PATH_GetDirection(hPath);
        break;
    }
    case 13:
    {
        nLocal1 = (unsigned char)sub_00000001409E9810((Object_1409E9810*)hPath);
        nLocal2 = (unsigned char)MONSTERMODE_GetHpPercent128(hMonster);
        nLocal3 = (unsigned char)UnitGetNodeIndex((UNIT*)hMonster);
        break;
    }
    case 3:
    {
        nLocal1 = (unsigned char)MONSTERMODE_GetHpPercent128(hMonster);
        if (nLocal1 > 1)
        {
            --nLocal1;
        }
        if (MonsterUniqueTestFlag((UNIT*)hMonster, 256))
        {
            nLocal1 = (unsigned char)(nLocal1 | 128);
        }
        nLocal2 = (unsigned char)UnitGetNodeIndex((UNIT*)hMonster);
        break;
    }
    default:
    {
        nLocal4 = (unsigned char)sub_00000001409EA2D0((Object_1409EA2D0*)hPath);
    }
    }
    if (nLocal5 == 1)
    {
        nLocal1 = (unsigned char)MONSTERMODE_GetHpPercent128(hMonster);
        Group_140E9DEE0_13 tGroup13;
        tGroup13.nLocal13 = (unsigned short)UnitGetGameY((UNIT*)hMonster);
        tGroup13.nLocal14 = (unsigned short)UnitGetGameX((UNIT*)hMonster);
        int nLocal15 = UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 408);
        sub_0000000140C764B0(hClient, nLocal15, tGroup13.nLocal14, tGroup13.nLocal13, nLocal1);
        STATLIST_SetUnitStat((UNIT*)hMonster, 328, STATLIST_GetUnitBaseStat((UNIT*)hMonster, 328, 0) + 1, 0);
        return;
    }
    void* pLocal16 = (void**)g_0000000145D74300 + nLocal10;
    if (nLocal5 == 13)
    {
        if (nLocal9 == 104)
        {
            D2GAME_PACKETS_SendPacket0x68Ex(hClient, *(unsigned char*)((char*)&nLocal9 + 0), UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 419), *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned char*)((char*)&nLocal11 + 0), nLocal12, nLocal1, nLocal2, nLocal3);
        }
        else
        {
            D2GAME_PACKETS_SendPacket0x67Ex(hClient, *(unsigned char*)((char*)&nLocal9 + 0), UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 421), *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned short*)((char*)&nLocal11 + 0), *(unsigned short*)((char*)&nLocal12 + 0), nLocal1, nLocal2, nLocal3);
        }
        return;
    }
    if (!pLocal6->n08 && !sub_0000000140ADB6F0((UNIT*)hMonster, (Object_140ADB6F0*)pLocal16))
    {
        if (pLocal6->n0C)
        {
            if (nLocal9 == 104)
            {
                int nLocal17 = UnitGetGameY((UNIT*)hMonster);
                int nLocal18 = UnitGetGameX((UNIT*)hMonster);
                int nLocal19 = UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 431);
                sub_0000000140C76320(hClient, 108, nLocal19, *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned char*)((char*)&nLocal11 + 0), nLocal12, nLocal1, nLocal18, nLocal17);
            }
            else
            {
                int nLocal20 = UnitGetGameY((UNIT*)hMonster);
                int nLocal21 = UnitGetGameX((UNIT*)hMonster);
                int nLocal22 = UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 438);
                sub_0000000140C763E0(hClient, 107, nLocal22, *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned short*)((char*)&nLocal11 + 0), *(unsigned short*)((char*)&nLocal12 + 0), nLocal1, nLocal2, nLocal21, nLocal20);
            }
        }
        else
        {
            if (nLocal9 == 104)
            {
                sub_0000000140C761D0(hClient, 106, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 448), *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned char*)((char*)&nLocal11 + 0), nLocal12, nLocal1);
            }
            else
            {
                sub_0000000140C76270(hClient, 105, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 454), *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned short*)((char*)&nLocal11 + 0), *(unsigned short*)((char*)&nLocal12 + 0), nLocal1, nLocal2);
            }
        }
        return;
    }
    nLocal1 = nLocal4;
    if (nLocal9 == 104)
    {
        D2GAME_PACKETS_SendPacket0x68(hClient, *(unsigned char*)((char*)&nLocal9 + 0), UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 466), *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned char*)((char*)&nLocal11 + 0), nLocal12, nLocal1);
        return;
    }
    D2GAME_PACKETS_SendPacket0x67(hClient, *(unsigned char*)((char*)&nLocal9 + 0), UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 472), *(unsigned char*)((char*)&nLocal10 + 0), *(unsigned short*)((char*)&nLocal11 + 0), *(unsigned short*)((char*)&nLocal12 + 0), nLocal1, nLocal2);
}
