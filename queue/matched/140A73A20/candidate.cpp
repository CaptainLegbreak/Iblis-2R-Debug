// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140A73A20;
struct Object_140A73A20_1;
struct Object_140A73A20_2;
struct Object_140A73A20_3;
struct Object_140A73A20_4;
struct Object_140A73A20
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140A73A20_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_140A73A20_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
};
struct Object_140A73A20_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};
struct Object_140A73A20_4
{
    void* p00;                          // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the object is seen here through a placeholder type of this unit
void* ItemGetInvDataEx(UNIT*, void*, int);   // 0x0000000140A73050

// 0x0000000140A73A20
void sub_0000000140A73A20(void* pArg1, Object_140A73A20_1* pArg2, int nArg3)
{
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    Object_140A73A20* pInvData = (Object_140A73A20*)ItemGetInvDataEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 351);
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData, "pInvData");
    if (!pInvData)
    {
        return;
    }
    if (!pInvData->p20)
    {
        if (pArg2->p00 == pArg1)
        {
            pArg2->p00 = pInvData->p28;
        }
    }
    else
    {
        Object_140A73A20_2* pPrevData = (Object_140A73A20_2*)ItemGetInvDataEx((UNIT*)pInvData->p20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 367);
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pPrevData, "pPrevData");
#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pPrevData->p00 == pInvData->p00, "pPrevData->hContainer == pInvData->hContainer");
        if (pPrevData)
        {
            pPrevData->p28 = pInvData->p28;
        }
    }
    if (!pInvData->p28)
    {
        if (pArg2->p08 == pArg1)
        {
            pArg2->p08 = pInvData->p20;
        }
    }
    else
    {
        Object_140A73A20_3* pNextData = (Object_140A73A20_3*)ItemGetInvDataEx((UNIT*)pInvData->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 384);
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pNextData, "pNextData");
#line 386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pNextData->p00 == pInvData->p00, "pNextData->hContainer == pInvData->hContainer");
        if (pNextData)
        {
            pNextData->p20 = pInvData->p20;
        }
    }
    if (pArg2->p18)
    {
        if (nArg3)
        {
            int nLocal4 = UnitGetGameX((UNIT*)pArg1);
            int nLocal5 = UnitGetGameY((UNIT*)pArg1);
            unsigned char nLocal6;
            unsigned char nLocal7;
            sub_0000000140A42040(pArg1, &nLocal6, &nLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 401);
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(nLocal6 > 0 && nLocal7 > 0, "bWidth > 0 && bHeight > 0");
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 + nLocal6 <= pArg2->n10, "x >= 0 && x + bWidth <= pInvPage->bWidth");
#line 404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(nLocal5 >= 0 && nLocal5 + nLocal7 <= pArg2->n11, "y >= 0 && y + bHeight <= pInvPage->bHeight");
            int nLocal8 = nLocal5;
            for (; nLocal8 < nLocal5 + nLocal7; ++nLocal8)
            {
                void* pLocal9 = (void**)pArg2->p18 + (nLocal8 * pArg2->n10);
                int nLocal10 = nLocal4;
                for (; nLocal10 < nLocal4 + nLocal6; ++nLocal10)
                {
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
                    D2_ASSERT_TEXT((void*)((long long*)pLocal9)[nLocal10] == pArg1, "cur[ii] == hItem");
                    ((long long*)pLocal9)[nLocal10] = 0;
                }
            }
        }
        else
        {
            int nLocal11 = UnitGetGameX((UNIT*)pArg1);
            int nLocal12 = UnitGetGameY((UNIT*)pArg1);
            Object_140A73A20_4* pLocal13 = (Object_140A73A20_4*)((void**)((void**)pArg2->p18 + (nLocal12 * pArg2->n10)) + nLocal11);
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal13->p00 == pArg1, "*cur == hItem");
            pLocal13->p00 = 0;
        }
    }
    pInvData->p28 = 0;
    pInvData->p20 = 0;
    pInvData->n18 = 0;
}
