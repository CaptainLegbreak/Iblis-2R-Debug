// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140C9BA40;
struct D2PlayerPetListStrc;
struct Object_140D79DD0;
struct Object_140D79F70_1;
struct Object_140D7A1C0;
struct UNIT;
struct Object_140D7A330_2;
struct Object_140D7A330_3;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                     // 0x98
};
struct Object_140D7A330_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
};
struct Object_140D7A330_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void sub_0000000140D76B10(void*, void*, int, int);   // 0x0000000140D76B10
void* sub_0000000140D78CD0(unsigned char, D2PlayerPetListStrc*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D794D0(D2GameStrc*, UNIT*, int);   // 0x0000000140D794D0
bool sub_0000000140D79F70(void*, UNIT*, Object_140D79DD0*, UNIT*, int, Object_140D79F70_1*);   // 0x0000000140D79F70
// iblis: differs the caller passes 4 bytes
void sub_0000000140D7A1C0(void*, UNIT*, Object_140D7A1C0*);   // 0x0000000140D7A1C0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D7A330
void sub_0000000140D7A330(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, Object_140D7A330_3* pArg6)
{
    if (UnitGetType((UNIT*)pArg2))
    {
        return;
    }
    if (nArg4 <= 0 || nArg4 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        return;
    }
    sub_0000000140D794D0((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg4);
    sub_0000000140D76B10(pArg1, pArg2, nArg4, nArg5);
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
#line 920 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    if (!ptInfo)
    {
        return;
    }
    void* pLocal2 = ptInfo->pPetList;
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nArg4);
    if (!pLocal3)
    {
        return;
    }
    if (!sub_0000000140D79F70(pArg1, (UNIT*)pArg2, (Object_140D79DD0*)pLocal3, (UNIT*)pArg3, nArg5, (Object_140D79F70_1*)pArg6))
    {
        return;
    }
    Object_140D7A330_2 tLocal4;
    memset(&tLocal4, 0, 28);
    tLocal4.n0C = nArg4;
    tLocal4.n00 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 944);
    tLocal4.n08 = (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 945);
    tLocal4.n04 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 946);
    tLocal4.n18 = pArg6->n08;
    tLocal4.n10 = pArg6->n00;
    tLocal4.n14 = pArg6->n04;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D7A1C0, &tLocal4);
}
