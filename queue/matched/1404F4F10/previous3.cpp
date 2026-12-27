// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct Room;
struct UNIT;
struct Object_1404F4F10;
struct Object_1404F4F10_1;
struct Object_1404F4F10_2;
#pragma pack(push, 1)
struct Object_1404F4F10
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
};
#pragma pack(pop)
struct Object_1404F4F10_1
{
    char _unk0x00[0x6C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    unsigned int n70;                   // 0x70
};
struct Object_1404F4F10_2
{
    int n00;                            // 0x00
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036A6E0();   // 0x000000014036A6E0
void sub_000000014036A740();   // 0x000000014036A740
int sub_000000014036AD40();   // 0x000000014036AD40
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A910(int, int);   // 0x000000014039A910
void UnitsForceSyncToServerState();   // 0x000000014039BD40
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001404A2A70(UNIT*, unsigned int*, UNIT*, int*, int*);   // 0x00000001404A2A70
void sub_00000001404A2B40(void*, int, UNIT*, int, int);   // 0x00000001404A2B40
bool SCMD_GetUnitActNo(void*);   // 0x00000001404F2830
// iblis: differs the caller takes one byte
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_00000001409E82A0(UNIT*);   // 0x00000001409E82A0
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
void sub_00000001409E8F50(D2DynamicPathStrc*, int, int, int, int);   // 0x00000001409E8F50
// iblis: differs the caller passes a whole int
// iblis: differs the caller passes 2 bytes
void PATH_SetFootprintCollisionMask(void*, int);   // 0x00000001409E92C0
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AD4420(D2DynamicPathStrc*);   // 0x0000000140AD4420
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x00000001404F4F10
void Handle_SCMD_WARP_XY(void* pArg1)
{
    Object_1404F4F10* pLocal1 = (Object_1404F4F10*)pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    unsigned char nLocal5 = pLocal1->n0A & 1 ? true : false;
    unsigned char nLocal6 = pLocal1->n0A & 2 ? true : false;
    void* pLocal7 = sub_000000014039C750(nLocal2, pLocal1->n01);
    if (!pLocal7)
    {
        return;
    }
#line 2039 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT((!UnitGetType((UNIT*)pLocal7) || UnitGetType((UNIT*)pLocal7) == 1), "UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER");
    if (pLocal7 == sub_000000014039CEC0(sub_0000000140367E00()) && ((Object_1404F4F10_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C)
    {
        if (((Object_1404F4F10_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C == 2 && (unsigned int)sub_000000014036AD40() >= ((Object_1404F4F10_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70)
        {
            void* pLocal8 = sub_000000014039A910(nLocal3, nLocal4);
            if (pLocal8 && DungeonTestRoomTown((Room*)pLocal8))
            {
                sub_000000014036A740();
            }
            else
            {
                sub_000000014036A6E0();
            }
        }
        else
        {
            return;
        }
    }
    alignas(2) unsigned short nLocal9 = nLocal3;
    alignas(2) unsigned short nLocal10 = nLocal4;
    int nLocal11 = sub_00000001409E8CC0(sub_00000001409F41F0((UNIT*)pLocal7));
    if (*(unsigned short*)((char*)&nLocal11 + 0) == nLocal9)
    {
        Object_1404F4F10_2 tLocal12;
        tLocal12.n00 = sub_00000001409E8CC0(sub_00000001409F41F0((UNIT*)pLocal7));
        if (*(unsigned short*)((char*)&tLocal12 + 2) == nLocal10)
        {
            return;
        }
    }
    unsigned int nLocal13 = UnitGetMode((UNIT const*)pLocal7);
    void* pLocal14 = 0;
    int nLocal15 = 0;
    int nLocal16 = 0;
    unsigned char nLocal17 = 0;
    if (pLocal7 == sub_000000014039CEC0(sub_0000000140367E00()) && (unsigned int)sub_0000000140AD4420((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pLocal7)) > (unsigned int)sub_000000014036AD40())
    {
        nLocal17 = (unsigned char)sub_00000001404A2A70((UNIT*)pLocal7, &nLocal13, (UNIT*)pLocal14, &nLocal15, &nLocal16);
    }
    if (nLocal6)
    {
        void* pLocal18 = sub_00000001409F41F0((UNIT*)pLocal7);
        int nLocal19 = UnitGetGameX((UNIT*)pLocal7);
        int nLocal20 = UnitGetGameY((UNIT*)pLocal7);
        sub_00000001409E8F50((D2DynamicPathStrc*)pLocal18, nLocal19, nLocal20, (unsigned short)nLocal3, nLocal4);
    }
    sub_000000014039E770(pLocal7, nLocal3, nLocal4, nLocal5);
    sub_000000014049CF60(pLocal7, nLocal3, nLocal4, 0, 0, 0);
    void* pLocal21 = gpGlobal_007A0634;
    unsigned char nLocal22 = (unsigned char)SCMD_GetUnitActNo(pLocal7);
    UNITS_SetDrlgAct((UNIT*)pLocal7, nLocal22, (D2DrlgActStrc*)pLocal21);
    if (sub_00000001409F41F0((UNIT*)pLocal7))
    {
        if (!UnitGetType((UNIT*)pLocal7))
        {
            sub_00000001409E82A0((UNIT*)pLocal7);
            sub_00000001409E9450((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pLocal7), 0x1C09);
            if (pLocal7 == sub_000000014039CEC0(sub_0000000140367E00()))
            {
                UnitsForceSyncToServerState();
                if (nLocal17)
                {
                    sub_00000001404A2B40(pLocal7, nLocal13, (UNIT*)pLocal14, nLocal15, nLocal16);
                }
            }
            return;
        }
        if (UnitGetType((UNIT*)pLocal7) == 1 && !MONSTERS_IsDead((UNIT*)pLocal7))
        {
            PATH_SetFootprintCollisionMask(sub_00000001409F41F0((UNIT*)pLocal7), 256);
        }
    }
}
