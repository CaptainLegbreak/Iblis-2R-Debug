// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2DynamicPathStrc;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct ROOM;
struct UNIT;
struct Object_14049FD50;
struct Object_14049FD50_1;
#pragma pack(push, 1)
struct Object_14049FD50
{
    char _unk0x00[0x1];
    E8 n01;                             // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_14049FD50_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
unsigned char sub_000000014049CD50(void*, int);   // 0x000000014049CD50
void sub_00000001404AACD0(void*);   // 0x00000001404AACD0
void sub_00000001404ABF90(void*, void*);   // 0x00000001404ABF90
void* sub_00000001404AC0C0(void*);   // 0x00000001404AC0C0
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140A655B0(D2DynamicPathStrc*, void*, void*, unsigned int, int);   // 0x0000000140A655B0
// iblis: differs the caller passes 4 bytes
void sub_0000000140A705D0(D2InventoryStrc*, int);   // 0x0000000140A705D0
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014049FD50
void sub_000000014049FD50(Object_14049FD50* pArg1)
{
    void* pLocal1 = sub_000000014039C750(pArg1->n06, 0);
    if (pLocal1)
    {
        int nLocal2 = pArg1->n02;
        void* pLocal3 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xD9F);
        sub_0000000140A705D0((D2InventoryStrc*)pLocal3, nLocal2);
    }
    void* pLocal4 = sub_000000014039C750(pArg1->n02, 0);
    if (pLocal4 && (int)pArg1->n01)
    {
        if (!UnitIsDead((UNIT*)pLocal4))
        {
            sub_000000014049CD50(pLocal4, 0);
        }
        pLocal1 || (_wassert(L"hDeadBody", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xDAA), 0);
        if (!pLocal1)
        {
            return;
        }
        void* pLocal5 = sub_00000001409F41F0((UNIT*)pLocal1);
        sub_00000001409E9450((D2DynamicPathStrc*)pLocal5, 0);
        sub_00000001409E9FC0((UNIT*)pLocal1, 5);
        int nLocal6 = UnitGetGameY((UNIT*)pLocal4);
        unsigned int nLocal7 = UnitGetGameX((UNIT*)pLocal4);
        void* pLocal8 = UnitGetRoom((UNIT*)pLocal4);
        int nLocal9 = sub_0000000140A655B0((D2DynamicPathStrc*)pLocal5, pLocal1, pLocal8, nLocal7, nLocal6);
#line 3509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
        BC_VERIFY_TEXT(nLocal9, "fRet");
        unsigned char nLocal10 = (unsigned char)PATH_GetDirection(sub_00000001409F41F0((UNIT*)pLocal4));
        void* pLocal11 = sub_00000001409F41F0((UNIT*)pLocal1);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal11, nLocal10);
    }
    if (pLocal1)
    {
        Object_14049FD50_1 tLocal12;
        sub_00000001404AACD0(&tLocal12);
        tLocal12.p00 = pLocal1;
        tLocal12.n08 = pArg1->n01 != E8() ? true : false;
        void* pLocal13 = sub_00000001404AC0C0(sub_0000000140A2E750());
        sub_00000001404ABF90(pLocal13, &tLocal12);
    }
}
