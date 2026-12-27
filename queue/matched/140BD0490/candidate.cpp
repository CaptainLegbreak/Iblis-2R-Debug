// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2ItemsTxt;
struct UNIT;
struct Object_140A6A180;
struct Object_140BE0F30_1;
struct Object_140BD0490;
struct Object_140BD0490_1;
struct Object_140BD0490_3;
struct Object_140BD0490_4;
struct Object_140BD0490_5;
struct Object_140BD0490_6;
struct Object_140BD0490_7;
struct Object_140BD0490_8;
struct Object_140BD0490
{
    void* _unk0x00[4];
};
struct Object_140BD0490_1
{
    void* p00;                          // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140BD0490_3
{
    char _unk0x00[0x1BD];
    unsigned char n1BD;                 // 0x1BD
};
struct Object_140BD0490_4
{
    void* _unk0x00[2];
};
struct Object_140BD0490_5
{
    void* _unk0x00[2];
};
struct Object_140BD0490_6
{
    void* _unk0x00[2];
};
struct Object_140BD0490_7
{
    void* _unk0x00[2];
};
struct Object_140BD0490_8
{
    void* p00;                          // 0x00
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void sub_0000000140BE08A0(void*, void*, void*, void*);   // 0x0000000140BE08A0
void sub_0000000140BE0F30(Object_140BE0F30_1*);   // 0x0000000140BE0F30
int ITEMMODE_PlaceCursorItemInBelt(D2GameStrc*, UNIT*, int, int, bool);   // 0x0000000140C63EA0
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
bool sub_0000000140C6BCC0(void*, int);   // 0x0000000140C6BCC0
bool sub_0000000140C6BD10(UNIT*, UNIT*);   // 0x0000000140C6BD10
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BD0490
int PLRSAVE_PlacePlayerItem(D2GameStrc* pArg1, void* pArg2, Object_140BD0490_1* pArg3, Object_140BD0490_8* pArg4)
{
    if (StatsGetState_1409D1C80(pArg2, 209))
    {
        Object_140BD0490 tLocal1;
        sub_0000000140BE08A0(&tLocal1, &pArg1, pArg3, pArg4);
        int nLocal2 = UnitGetClassEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 377);
        if (!sub_0000000140C6BCC0(pArg2, nLocal2))
        {
            Object_140BD0490_3* pLocal3 = (Object_140BD0490_3*)DataTables_GetItemsTxt(pArg1->gameVersion, nLocal2);
            if (!pLocal3 || !pLocal3->n1BD)
            {
                LogWrite("AdvancedStash", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 383, "Found non stackable item in stash itemClass=%d item=%p", nLocal2, pArg3->p00);
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
                D2_ASSERT_TEXT(false, "false");
                sub_0000000140BE0F30((Object_140BE0F30_1*)(&tLocal1));
                return 0;
            }
            if (!sub_0000000140C6BD10((UNIT*)pArg2, (UNIT*)pArg3->p00))
            {
                return 12;
            }
        }
        else
        {
            sub_0000000140BE0F30((Object_140BE0F30_1*)(&tLocal1));
            return 0;
        }
        return 0;
    }
    switch (UnitGetMode((UNIT const*)pArg3->p00))
    {
    case 0:
    {
        sub_0000000140A3F3F0((UNIT*)pArg3->p00, 0);
        void* pLocal4 = (void*)1;
        int nLocal5 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 410);
            Object_140BD0490_4 tLocal6;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal6), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem(pArg2, &tLocal6, &nLocal5, (void*)1, 1))
        {
            return 12;
        }
        break;
    }
    case 1:
    {
        sub_00000001409F6DB0((UNIT*)pArg3->p00, 0);
        int nLocal7 = sub_0000000140A3F330((UNIT*)pArg3->p00);
        void* pLocal8 = pArg3->p00;
        sub_00000001409F6C50((UNIT*)pLocal8, nLocal7);
        void* pLocal9 = (void*)1;
        int nLocal10 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 421);
            Object_140BD0490_5 tLocal11;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal11), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem(pArg2, &tLocal11, &nLocal10, (void*)1, 0))
        {
            return 12;
        }
        break;
    }
    case 2:
    {
        sub_0000000140A43DE0((UNIT*)pArg3->p00, 255);
        sub_0000000140A3F3F0((UNIT*)pArg3->p00, 0);
        sub_00000001409F6DB0((UNIT*)pArg3->p00, 0);
        void* pLocal12 = (void*)1;
        int nLocal13 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 433);
            Object_140BD0490_6 tLocal14;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal14), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem(pArg2, &tLocal14, &nLocal13, (void*)1, 0))
        {
            return 28;
        }
        break;
    }
    case 4:
    {
        sub_0000000140A3F3F0((UNIT*)pArg3->p00, 0);
        sub_0000000140A43DE0((UNIT*)pArg3->p00, 255);
        sub_00000001409F6C50((UNIT*)pArg3->p00, 0);
        sub_00000001409F6DB0((UNIT*)pArg3->p00, 0);
        void* pLocal15 = (void*)1;
        int nLocal16 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 446);
            Object_140BD0490_7 tLocal17;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal17), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem(pArg2, &tLocal17, &nLocal16, (void*)1, 0))
        {
            return 12;
        }
        break;
    }
    case 6:
    {
        UNITS_ChangeAnimMode(pArg3->p00, 4);
        if (!pArg4->p00)
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADITEM\n");
            return 12;
        }
        int nLocal18 = UnitGetIdEx((UNIT*)pArg4->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 464);
        int nLocal19 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 464);
        void* pLocal20 = pArg1;
        if (!ITEMMODE_PlaceCursorItemInBelt((D2GameStrc*)pLocal20, (UNIT*)pArg2, nLocal19, nLocal18, 1))
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADITEM\n");
            return 12;
        }
        break;
    }
    case 3:
    case 5:
    default:
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADITEM\n");
        return 12;
    }
    return 0;
}
