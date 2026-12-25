// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemSpotStrc;
struct Object_140A6A010;
struct Object_140A6A120;
struct Object_140C9ED20;
struct Object_140D0DD60_2;
struct Object_140D107B0_2;
struct Object_140D10E10_2;
struct Object_140D5F9B0_2;
struct UNIT;
struct Object_140CD5B30;
struct Object_140CD5B30_1;
struct Object_140CD5B30_2;
struct Object_140CD5B30_3;
struct Object_140CD5B30_4;
struct Object_140CD5B30_5;
struct Object_140CD5B30_6;
#pragma pack(push, 1)
struct Object_140CD5B30
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
struct Object_140CD5B30_1
{
    void* _unk0x00[3];
};
struct Object_140CD5B30_2
{
    void* _unk0x00[3];
};
struct Object_140CD5B30_3
{
    Object_140CD5B30_3() = default; Object_140CD5B30_3(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CD5B30_4
{
    Object_140CD5B30_4() = default; Object_140CD5B30_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CD5B30_5
{
    void* _unk0x00[3];
};
struct Object_140CD5B30_6
{
    void* _unk0x00[3];
};

void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void sub_0000000140A44100(UNIT*, unsigned char);   // 0x0000000140A44100
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD490(int);   // 0x0000000140CCD490
int sub_0000000140CCD5A0(void*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140CCD5A0
void* sub_0000000140CFE680(void*, void*, void*, void*);   // 0x0000000140CFE680
void* sub_0000000140CFECA0(void*, void*, void*, void*);   // 0x0000000140CFECA0
void* sub_0000000140CFED60(void*, void*, void*, void*);   // 0x0000000140CFED60
void* sub_0000000140D07D80(void*, void*, void*, void*);   // 0x0000000140D07D80
int sub_0000000140D0DD60(Object_140D0DD60_2*);   // 0x0000000140D0DD60
int sub_0000000140D107B0(Object_140D107B0_2*);   // 0x0000000140D107B0
int sub_0000000140D10E10(Object_140D10E10_2*);   // 0x0000000140D10E10
int sub_0000000140D5F9B0(Object_140D5F9B0_2*);   // 0x0000000140D5F9B0
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CD5B30
int Handle_CCMD_REMOVESHAREDSTASHITEM(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 3583 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 13, "len == sizeof(command)");
    Object_140CD5B30 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, tLocal1.n05);
    switch (sub_0000000140CCD5A0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 255, 0))
    {
    case 0:
        break;
    case 1:
        Object_140CD5B30_1 tLocal3;
        return sub_0000000140D5F9B0((Object_140D5F9B0_2*)sub_0000000140D07D80(&tLocal3, &pArg1, &pArg2, &tLocal1));
    case 4:
        Object_140CD5B30_2 tLocal4;
        return sub_0000000140D10E10((Object_140D10E10_2*)sub_0000000140CFED60(&tLocal4, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal5 = (void*)1;
    int aLocal6[1];
    *(int*)((char*)&aLocal6 + 0) = tLocal1.n01;
    int nLocal7 = sub_0000000140CCD490(tLocal1.n09);
    Object_140CD5B30_3 tLocal8;
    sub_0000000140A6A120((Object_140A6A120*)(&tLocal8), 4, nLocal7);
    Object_140CD5B30_4 tLocal9;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal9));
    if (!ITEMMODE_MoveItems((UNIT*)pLocal2, 0, (D2ItemSpotStrc*)(&tLocal8), 0, (int*)aLocal6, 0, 1, 0))
    {
        Object_140CD5B30_5 tLocal10;
        return sub_0000000140D0DD60((Object_140D0DD60_2*)sub_0000000140CFE680(&tLocal10, &pArg1, &pArg2, &tLocal1));
    }
    if (!ITEMMODE_EquipCursorItem(pArg2, &tLocal9, aLocal6, (void*)1, 0))
    {
        unsigned char success = (unsigned char)ITEMMODE_EquipCursorItem(pLocal2, &tLocal8, aLocal6, (void*)1, 0);
        if (false)
        {
            sub_0000000140BBFFF0(&success);
        }
#line 3610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(success, "success");
        Object_140CD5B30_6 tLocal12;
        return sub_0000000140D107B0((Object_140D107B0_2*)sub_0000000140CFECA0(&tLocal12, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal13 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal6[0]);
    sub_0000000140A44100((UNIT*)pLocal13, *(unsigned char*)((char*)&tLocal8 + 4));
    sub_0000000140DD98E0(pArg1, pLocal2, pLocal13, 32, 4, tLocal8.n00, tLocal8.n04, tLocal8.n0C, tLocal8.n08);
    sub_0000000140A44100((UNIT*)pLocal13, 0);
    sub_0000000140DD98E0(pArg1, pArg2, pLocal13, 0, 0x100000, tLocal9.n00, tLocal9.n04, tLocal9.n0C, tLocal9.n08);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    sub_00000001409F8860((UNIT*)pLocal2, 1);
    return 0;
}
