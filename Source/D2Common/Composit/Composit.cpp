// Source/D2Common/Composit/Composit.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CompositPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_140A6CA10;
struct Object_140AED840;
struct Object_140AED840_1;
struct Object_140AED840_2;
struct Object_140AED840_3;
struct Object_140AED840_4;
struct Object_140AED840_5;
struct Object_140AED840_6;
struct Object_140AEE8C0;
struct Object_140AEE920;
struct Object_140AEE920_1;
struct Object_140AEE920_2;
struct Object_140AEF0E0;
struct Object_140AEF200;

enum { NUM_COMPONENTS = 16 };

struct Object_140AED840
{
    int n00;                            // 0x00
};
struct Object_140AED840_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_140AED840_2
{
    int n00;                            // 0x00
};
struct Object_140AED840_3
{
    int n00;                            // 0x00
};
struct Object_140AED840_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AED840_5
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140AED840_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AEE8C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140AEE920
{
    int n00;                            // 0x00
};
struct Object_140AEE920_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140AEE920_2
{
    char _unk0x00[0x4];
    unsigned char a04[12];
    int n10;                            // 0x10
};
struct Object_140AEF0E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
};
struct Object_140AEF200
{
    int n00;                            // 0x00
};

extern char g_00000001499AD770[];   // 0x00000001499AD770
extern unsigned int g_00000001499AD784;   // 0x00000001499AD784
extern char g_00000001499AD788[];   // 0x00000001499AD788
extern unsigned int g_00000001499AD794;   // 0x00000001499AD794
extern Object_140AEE8C0 g_0000000145CEFD30[];   // 0x0000000145CEFD30



static void sub_0000000140AEF200(Object_140AEF200* pArg1, int nArg2);


// 0x0000000140AED840
void D2Common_10884_COMPOSIT_unk(UNIT* pArg1, int nArg2, int nArg3, int nArg4, D2InventoryStrc* pArg5, void* pArg6, unsigned long long pArg7, Object_140AED840_3* pArg8, int nArg9, int nArg10, unsigned char nArg11)
{
    switch (nArg4)
    {
        Object_140AED840_1* ptToken;
        Object_140AED840 tLocal2;
        Object_140AED840_2 tLocal3;
    case 0:
    {
        ptToken = (Object_140AED840_1*)sub_0000000140B09CA0(nArg11, nArg2, 0);
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal2.n00 = ptToken->n20;
        ptToken = (Object_140AED840_1*)sub_0000000140B09CA0(nArg11, nArg3, 1);
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal3.n00 = ptToken->n20;
        if (nArg10)
        {
            if (!nArg3 || nArg3 == 17)
            {
                pArg8->n00 = 0x20687468;
            }
            else
            {
                    int nLocal4;
                pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal4), nArg11);
            }
        }
        unsigned int nLocal5 = 0;
        for (; nLocal5 < g_00000001499AD784; ++nLocal5)
        {
            if (nArg3 == ((Object_140AED840_4*)g_00000001499AD770)[nLocal5].n04)
            {
                tLocal3.n00 = ((Object_140AED840_4*)g_00000001499AD770)[nLocal5].n00;
            }
        }
        sub_0000000140AEF200((Object_140AEF200*)pArg8, nArg3);
            unsigned char aLocal6[4];
        aLocal6[0] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 0)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 0)) : 0);
        aLocal6[1] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 1)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 1)) : 0);
        aLocal6[2] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 2)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 2)) : 0);
        aLocal6[3] = 0;
            unsigned char aLocal7[4];
        aLocal7[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 0)) : 0);
        aLocal7[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 1)) : 0);
        aLocal7[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 2)) : 0);
        aLocal7[3] = 0;
            unsigned char aLocal8[4];
        aLocal8[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 0)) : 0);
        aLocal8[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 1)) : 0);
        aLocal8[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 2)) : 0);
        aLocal8[3] = 0;
        if (nArg9)
        {
            bcSNPrintf(pArg6, ((void*)pArg7), (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\CHARS", aLocal7, aLocal7, aLocal8, aLocal6);
        }
        else
        {
            bcSNPrintf(pArg6, ((void*)pArg7), (void*)"%s%s%s", aLocal7, aLocal8, aLocal6);
        }
        break;
    }
    case 1:
    {
        Object_140AED840_5* pLocal9 = (Object_140AED840_5*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg11, nArg2));
        if (!pLocal9)
        {
            break;
        }
        tLocal2.n00 = pLocal9->n44;
        ptToken = (Object_140AED840_1*)sub_0000000140B09D40(nArg11, nArg3, 1);
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal3.n00 = ptToken->n20;
        if (!nArg3 || nArg3 == 12)
        {
            if (sub_00000001403A8D60(nArg11, nArg2, 16))
            {
                    int nLocal10;
                pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal10), nArg11);
            }
            else
            {
                pArg8->n00 = 0x20687468;
            }
        }
        else
        {
                int nLocal11;
            pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal11), nArg11);
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
            D2_ASSERT_TEXT(pArg8->n00, "*lpdwWClass");
        }
        unsigned int nLocal12 = 0;
        for (; nLocal12 < g_00000001499AD794; ++nLocal12)
        {
            if (nArg3 == ((Object_140AED840_6*)g_00000001499AD788)[nLocal12].n04)
            {
                tLocal3.n00 = ((Object_140AED840_6*)g_00000001499AD788)[nLocal12].n00;
            }
        }
            unsigned char aLocal13[4];
        aLocal13[0] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 0)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 0)) : 0);
        aLocal13[1] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 1)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 1)) : 0);
        aLocal13[2] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 2)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 2)) : 0);
        aLocal13[3] = 0;
            unsigned char aLocal14[4];
        aLocal14[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 0)) : 0);
        aLocal14[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 1)) : 0);
        aLocal14[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 2)) : 0);
        aLocal14[3] = 0;
            unsigned char aLocal15[4];
        aLocal15[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 0)) : 0);
        aLocal15[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 1)) : 0);
        aLocal15[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 2)) : 0);
        aLocal15[3] = 0;
        if (nArg9)
        {
            bcSNPrintf(pArg6, ((void*)pArg7), (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\monsters", aLocal14, aLocal14, aLocal15, aLocal13);
        }
        else
        {
            bcSNPrintf(pArg6, ((void*)pArg7), (void*)"%s%s%s", aLocal14, aLocal15, aLocal13);
        }
        break;
    }
    case 2:
    {
        ptToken = (Object_140AED840_1*)sub_0000000140B09DE0(nArg11, nArg2, 0);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal2.n00 = ptToken->n20;
        ptToken = (Object_140AED840_1*)sub_0000000140B09DE0(nArg11, nArg3, 1);
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal3.n00 = ptToken->n20;
            int nLocal16;
        pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal16), nArg11);
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(pArg8->n00, "*lpdwWClass");
            unsigned char aLocal17[4];
        aLocal17[0] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 0)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 0)) : 0);
        aLocal17[1] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 1)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 1)) : 0);
        aLocal17[2] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 2)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 2)) : 0);
        aLocal17[3] = 0;
            unsigned char aLocal18[4];
        aLocal18[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 0)) : 0);
        aLocal18[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 1)) : 0);
        aLocal18[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 2)) : 0);
        aLocal18[3] = 0;
            unsigned char aLocal19[4];
        aLocal19[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 0)) : 0);
        aLocal19[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 1)) : 0);
        aLocal19[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 2)) : 0);
        aLocal19[3] = 0;
        if (nArg9)
        {
            bcSNPrintf(pArg6, ((void*)pArg7), (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\objects", aLocal18, aLocal18, aLocal19, aLocal17);
        }
        else
        {
            bcSNPrintf(pArg6, ((void*)pArg7), (void*)"%s%s%s", aLocal18, aLocal19, aLocal17);
        }
        break;
    }
    default:
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(false, "0");
    }
}

// 0x0000000140AEE770
void D2Common_10885_COMPOSIT_unk(UNIT* hUnit, char* szPath, int* pWeaponClassCode, void* pArg4, int nArg5, int nArg6, D2InventoryStrc* pInventory, int nAnimMode, bool bArg9)
{
#line 265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(hUnit);

    int nType = UnitGetType(hUnit);
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    int nClass = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    int nMode = UNITS_GetAnimOrSeqMode(hUnit);

#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2COMMON_11013_ConvertMode(hUnit, &nType, &nClass, &nMode, __FILE__, __LINE__);

    if (nAnimMode == -1)
    {
        nAnimMode = nMode;
    }

    ((void(*)(UNIT*, int, int, int, D2InventoryStrc*, char*, int*, void*, int, int, bool))D2Common_10884_COMPOSIT_unk)(hUnit, nClass, nAnimMode, nType, pInventory, szPath, pWeaponClassCode, pArg4, nArg5, nArg6, bArg9);
}

// 0x0000000140AEE8C0
int COMPOSIT_GetWeaponClassIdFromCode(int nArg1)
{
    for (int nLocal1 = 0; nLocal1 < 13; ++nLocal1)
    {
        if (g_0000000145CEFD30[nLocal1].n00 == nArg1)
            return g_0000000145CEFD30[nLocal1].n04;
    }
    return 0;
}

// 0x0000000140AEE920
int COMPOSIT_GetWeaponClassCode(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, Object_140AEE920* pArg6, unsigned char nArg7)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    switch (nArg2)
    {
    case 0:
    {
        void* pLocal3 = 0;
        if (pArg5)
        {
            pLocal3 = sub_0000000140A6C8B0(pArg5, 4);
            if (pLocal3)
            {
                if (!ITEMS_CanBeEquipped(pLocal3))
                {
                    pLocal3 = 0;
                }
                else
                {
                    if (UnitGetType((UNIT*)pLocal3) != 4)
                    {
                        return 0;
                    }
                    nLocal1 = (unsigned char)ITEMS_GetComponent((UNIT*)pLocal3);
                }
            }
            if (!pLocal3 || (nLocal1 != 5 && nLocal1 != 6))
            {
                pLocal3 = sub_0000000140A6C8B0(pArg5, 5);
                if (pLocal3)
                {
                    if (!ITEMS_CanBeEquipped(pLocal3))
                    {
                        pLocal3 = 0;
                    }
                    else
                    {
                        nLocal1 = (unsigned char)ITEMS_GetComponent((UNIT*)pLocal3);
                    }
                }
            }
        }
        Object_140AEE920_1* pLocal4 = (Object_140AEE920_1*)((void*)sub_000000014038E4C0(UnitGetGameVersion((UNIT const*)pArg1), nArg3));
        if (!nArg4 || nArg4 == 17)
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal4->n48);
            return pLocal4->n48;
        }
        if (pLocal3)
        {
            if (nLocal1 == 5 || nLocal1 == 6)
            {
                void* pLocal5 = sub_0000000140A6C8B0(pArg5, 4);
                if (!ITEMS_CanBeEquipped(pLocal5))
                {
                    pLocal5 = 0;
                }
                void* pLocal6 = sub_0000000140A6C8B0(pArg5, 5);
                if (!ITEMS_CanBeEquipped(pLocal6))
                {
                    pLocal6 = 0;
                }
                if (nArg3 == 4 && ITEMSIsA((UNIT*)pLocal5, 45) && ITEMSIsA((UNIT*)pLocal6, 45))
                {
                    void* pLocal7 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pArg5);
                    if (!pLocal7)
                    {
                        INVENTORY_UpdateWeaponGUIDOnInsert(pArg5, pLocal5);
                        pLocal7 = pLocal5;
                    }
                    int nLocal8 = sub_0000000140A48A40((UNIT*)pLocal7);
                    int nLocal9 = 0;
                    if (pLocal5 == pLocal7)
                    {
                        nLocal9 = sub_0000000140A48A40((UNIT*)pLocal6);
                    }
                    else
                    {
                        nLocal9 = sub_0000000140A48A40((UNIT*)pLocal5);
                    }
                    if (nLocal8 == 2 && nLocal9 == 2)
                    {
                        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20737331);
                        return 0x20737331;
                    }
                    else
                    {
                        if (nLocal8 == 2 && nLocal9 == 3)
                        {
                            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20736A31);
                            return 0x20736A31;
                        }
                        else
                        {
                            if (nLocal8 == 3 && nLocal9 == 3)
                            {
                                pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20746A31);
                                return 0x20746A31;
                            }
                            else
                            {
                                if (nLocal8 == 3 && nLocal9 == 2)
                                {
                                    pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20747331);
                                    return 0x20747331;
                                }
                            }
                        }
                    }
                    pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20737331);
                    return 0x20737331;
                }
                else
                {
                    if (nArg3 == 6 && ITEMSIsA((UNIT*)pLocal5, 45) && ITEMSIsA((UNIT*)pLocal6, 45))
                    {
                        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20327468);
                        return 0x20327468;
                    }
                    else
                    {
                        unsigned char nLocal10 = 0;
                        if (INVENTORY_GetWieldType(pArg1, pArg5, 0) == 2)
                        {
                            nLocal2 = ITEMS_Get2HandWeaponClassCode((UNIT*)pLocal3);
                        }
                        else
                        {
                            nLocal2 = ITEMS_GetWeaponClassCode((UNIT*)pLocal3);
                        }
                        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(nLocal2);
                        return nLocal2;
                    }
                }
            }
            else
            {
                pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal4->n48);
                return pLocal4->n48;
            }
        }
        else
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal4->n48);
            return pLocal4->n48;
        }
        break;
    }
    case 1:
    {
        Object_140AEE920_2* pLocal11 = (Object_140AEE920_2*)((void*)sub_00000001403A83B0(nArg7, nArg3));
        if (!pLocal11)
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20687468);
            return 0x20687468;
        }
        if ((!nArg4 || nArg4 == 12) && !(pLocal11->a04[2] & ((int*)gdwBitMasks)[0]))
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20687468);
            return 0x20687468;
        }
        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal11->n10);
        return pLocal11->n10;
    }
    case 2:
        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20687468);
        return 0x20687468;
    default:
        pArg6->n00 = 0;
        return 0;
    }
}

// 0x0000000140AEEEB0
int COMPOSIT_GetWeaponClassId(UNIT* hUnit, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0x20687468;
    int nLocal1 = UnitGetType(hUnit);
    int nLocal2 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp", 550);
    if (nArg4 == -1)
        nArg4 = UNITS_GetAnimOrSeqMode(hUnit);
    if (UnitTestFlagEx(hUnit, 8))
    {
        int nLocal3 = nArg4;
        D2COMMON_11013_ConvertMode(hUnit, &nLocal1, &nLocal2, &nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp", 559);
        if (nArg5 == 0)
            nArg4 = nLocal3;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)hUnit);
    int nLocal5 = nArg4;
    int nLocal6 = nLocal2;
    int nLocal7 = nLocal1;
    return COMPOSIT_GetWeaponClassCode(hUnit, nLocal7, nLocal6, nLocal5, pArg2, (Object_140AEE920*)pArg3, nLocal4);
}

// 0x0000000140AEF020
int COMPOSIT_IsArmorComponent(unsigned char nArg1)
{
    if (nArg1 == 1 || nArg1 == 2 || nArg1 == 3 || nArg1 == 4 || nArg1 == 8 || nArg1 == 9)
        return 1;
    return 0;
}

// 0x0000000140AEF070
int COMPOSITIsRangedAttack(void* pArg1)
{
    int nLocal1 = 0;
    COMPOSIT_GetWeaponClassId((UNIT*)pArg1, UnitGetInventoryEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp", 586), &nLocal1, -1, 1);
    if (nLocal1 == 1 || nLocal1 == 7)
        return 1;
    return 0;
}

// 0x0000000140AEF0E0
int sub_0000000140AEF0E0(unsigned char eComponent, Object_140AEF0E0* pArg2)
{
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(eComponent < NUM_COMPONENTS);
    switch (eComponent)
    {
    case 1:
        return pArg2->n02;
    case 2:
        return pArg2->n03;
    case 3:
        return pArg2->n00;
    case 4:
        return pArg2->n01;
    case 8:
        return pArg2->n04;
    case 9:
        return pArg2->n05;
    }
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(0);
    exit(-1);
    return 3;
}

// 0x0000000140AEF200
static void sub_0000000140AEF200(Object_140AEF200* pArg1, int nArg2)
{
    if (nArg2 == 11 && pArg1->n00 != 0x20736831 && pArg1->n00 != 0x20746831 && pArg1->n00 != 0x20736A31 && pArg1->n00 != 0x20746A31 && pArg1->n00 != 0x20737331 && pArg1->n00 != 0x20747331)
    {
        pArg1->n00 = 0x20687468;
    }
}

