// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Element_14048CD30;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
struct Object_140489440;
struct Object_140489440_1;
struct Object_140489440_2;
struct Object_140489440_3;
struct Object_140489440
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_140489440_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140489440_2
{
    char _unk0x00[0x3C];
    unsigned char a3C[75];
    unsigned char n87;                  // 0x87
};
struct Object_140489440_3
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};

struct Array_14048CD30
{
    Element_14048CD30& operator[](unsigned long long);   // 0x000000014048CD30
    void* _unk0x00[1];
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern char g_0000000149D56C50[];   // 0x0000000149D56C50
int CUNIT_IsUnitSelectable(void*, int, int, int, int);   // 0x000000014039D460
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_0000000140489340(int);   // 0x0000000140489340
void sub_000000014048E1E0(int*);   // 0x000000014048E1E0
void DUNGEON_UpdateWarpRoomSelect(void*, int);   // 0x000000014090D570
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
int sub_00000001409F8BB0(UNIT*);   // 0x00000001409F8BB0
// iblis: differs the types here are placeholders, and the code is the same
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the result is used here

// 0x0000000140489440
void SELECT_SetHoverUnit(unsigned int nArg1, void* pArg2)
{
    if (((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n01)
    {
        return;
    }
    unsigned char nLocal1 = 0;
    if (pArg2)
    {
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp"
        BC_VERIFY_TEXT(CUNIT_IsUnitSelectable(pArg2, 0, 0, -1, -1), "UnitTestSelect(hUnit, 0, 0, EINPUT_NONE)");
        int nLocal2 = UnitGetType((UNIT*)pArg2);
        int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 127);
        if (((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n00 && nLocal2 == ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n04 && nLocal3 == ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n08)
        {
            nLocal1 = 1;
        }
    }
    if (!nLocal1)
    {
        sub_0000000140489340(nArg1);
    }
    if (!pArg2)
    {
        sub_0000000140489340(nArg1);
        return;
    }
    int nLocal4 = UnitGetType((UNIT*)pArg2);
    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n04 = nLocal4;
    int nLocal5 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 147);
    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n08 = nLocal5;
    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n00 = 1;
    switch (((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n04)
    {
    case 2:
    {
        if (sub_00000001409F8BB0((UNIT*)pArg2) && (UnitGetMode((UNIT const*)pArg2) == 5 || UnitGetMode((UNIT const*)pArg2) == 2))
        {
            void* pLocal6 = UnitGetRoom((UNIT*)pArg2);
                Object_140489440_1 tLocal7;
            UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&tLocal7));
            int nLocal8 = GetCachedSizeX((UNIT*)pArg2);
            int nLocal9 = sub_00000001409F7240((UNIT*)pArg2);
            if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal6, tLocal7.n00, tLocal7.n04, nLocal8, nLocal9, 0x8180))
            {
                UNITS_ChangeAnimMode(pArg2, 2);
            }
            else
            {
                UNITS_ChangeAnimMode(pArg2, 5);
            }
        }
        break;
    }
    case 5:
    {
        if (!nLocal1)
        {
            int nLocal10 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 181);
            void* pLocal11 = UnitGetRoom((UNIT*)pArg2);
            DUNGEON_UpdateWarpRoomSelect(pLocal11, nLocal10);
            sub_000000014048E1E0((int*)g_0000000149D2BAB0);
        }
        break;
    }
    case 1:
    {
        if (!nLocal1)
        {
            unsigned short nLocal12 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 190);
            int nLocal13 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 192);
            unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140489440_2* pLocal15 = (Object_140489440_2*)sub_00000001403A85A0(nLocal14, nLocal13);
            if (!pLocal15)
            {
                break;
            }
            int nLocal16 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 197);
            unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140489440_3* pLocal18 = (Object_140489440_3*)sub_00000001403A83B0(nLocal17, nLocal16);
            if (!pLocal18)
            {
                break;
            }
            if (!(pLocal15->a3C[1] & ((int*)gdwBitMasks)[0]) && pLocal15->n87 != 1 && pLocal18->a04[1] & ((int*)gdwBitMasks)[1])
            {
                if (!(pLocal18->a04[2] & ((int*)gdwBitMasks)[1]))
                {
                    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n0E = nLocal12;
                }
                ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n0C = nLocal12;
            }
        }
    }
    }
}
