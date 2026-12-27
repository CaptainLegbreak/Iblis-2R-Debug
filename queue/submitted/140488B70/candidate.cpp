// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140489B00;
struct Object_140489B00_1;
struct Object_14048D3E0;
struct Object_14048D4C0;
struct Object_14090BA80;
struct UNIT;
struct ROOM;
struct Object_140488B70;
struct Object_140488B70
{
    void* p00;                          // 0x00
};

struct sub_000000014048CB30_Pair
{
    sub_000000014048CB30_Pair(int const&, int const&);   // 0x000000014048CB30
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014039DE50(void*, int, int);   // 0x000000014039DE50
int sub_0000000140489B00(Object_140489B00*, Object_140489B00_1*);   // 0x0000000140489B00
bool sub_000000014048B790(D2AssertSite*, const char*);   // 0x000000014048B790
// iblis: differs the variables are handed on by their address
void sub_000000014048C930(void*, void*, void*);   // 0x000000014048C930
void* sub_000000014048C9E0(void*, void*);   // 0x000000014048C9E0
void* begin(void*);   // 0x000000014048D3C0
void sub_000000014048D3E0(Object_14048D3E0*);   // 0x000000014048D3E0
void* end(void*);   // 0x000000014048D490
void* sub_000000014048D4C0(Object_14048D4C0*, void*, void*);   // 0x000000014048D4C0
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140488B70
void sub_0000000140488B70(void* pArg1)
{
    sub_000000014048D3E0((Object_14048D3E0*)pArg1);
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (sub_0000000140489B00((Object_140489B00*)(&nLocal1), (Object_140489B00_1*)(&nLocal2)))
    {
        return;
    }
    void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal3)
    {
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal3);
    if (!pLocal4)
    {
        return;
    }
    int nLocal6;
    void* pLocal5;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal4, &pLocal5, &nLocal6);
    unsigned int nLocal7 = 0;
    for (; nLocal7 < (unsigned int)nLocal6; ++nLocal7)
    {
        void* pLocal8 = sub_000000014090E170((void*)((long long*)pLocal5)[nLocal7]);
        void* pLocal9 = 0;
        int nLocal10 = 0;
        for (; pLocal8; pLocal8 = sub_00000001409F4150((UNIT*)pLocal8))
        {
            if (pLocal9 == pLocal8)
            {
                break;
            }
            pLocal9 = pLocal8;
            int nLocal11 = nLocal10;
            ++nLocal10;
            if (nLocal11 > 0x7530)
            {
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp"
                BC_VERIFY_WITH(false, "0", "\"Far too many units on screen\"", sub_000000014048B790, "Far too many units on screen");
                break;
            }
            if (!sub_000000014039DE50(pLocal8, nLocal1, nLocal2))
            {
                continue;
            }
            sub_000000014048D5D0(pArg1, &pLocal8);
        }
    }
    void* pLocal13;
    void* pLocal12 = ((Object_140488B70*)&((sub_000000014048CB30_Pair*)(&pLocal13))->sub_000000014048CB30_Pair::sub_000000014048CB30_Pair(*(int const*)(&nLocal1), *(int const*)(&nLocal2)))->p00;
    void* pLocal14 = pLocal12;
    void* pLocal15 = end(pArg1);
    void* pLocal16 = begin(pArg1);
    sub_000000014048C930(pLocal16, pLocal15, pLocal14);
    void* pLocal17 = end(pArg1);
    void* pLocal18 = end(pArg1);
    void* pLocal19 = begin(pArg1);
    void* pLocal20 = sub_000000014048C9E0(pLocal19, pLocal18);
    sub_000000014048D4C0((Object_14048D4C0*)pArg1, pLocal20, pLocal17);
}
