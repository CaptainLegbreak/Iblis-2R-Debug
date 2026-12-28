// Source/D2Client/Debug/DebugAdvancedStash.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2Client/DebugPrivate.h"


struct D2InventoryStrc;
struct ImVec2;
struct ItemData_inC65B0;
struct Object_1403D4670;
struct Object_143EC65B0;
struct Object_143EC65B0_1;
struct Object_143EC65B0_2;
struct Object_143EC65B0_3;


struct ItemData_inC65B0
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
};
struct Object_143EC65B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_143EC65B0_1
{
    void* _unk0x00[2];
};
struct Object_143EC65B0_2
{
    void* _unk0x00[2];
};
struct Object_143EC65B0_3
{
    void* _unk0x00[3];
};






// 0x0000000143EC65B0
void sub_0000000143EC65B0(Object_143EC65B0* pArg1)
{
    if (!pArg1->n00)
        return;
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        if (sub_0000000142991060((void*)"Advanced Stash", &pArg1->n00, 0))
        {
            Object_143EC65B0_1 tLocal2;
            sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"No active player unit found.");
        }
        sub_0000000142994530();
        return;
    }
    UNIT* pLocal3 = (UNIT*)UnitGetAdvancedStashProxy(pLocal1);
    if (!pLocal3)
    {
        if (sub_0000000142991060((void*)"Advanced Stash", &pArg1->n00, 0))
        {
            Object_143EC65B0_2 tLocal4;
            sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal4), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"No advanced stash proxy unit found.");
        }
        sub_0000000142994530();
        return;
    }
    D2InventoryStrc* pLocal5 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugAdvancedStash.cpp"), 40);
    if (sub_0000000142991060((void*)"Advanced Stash", &pArg1->n00, 0))
    {
        if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Inventory Items", pArg1->p18, 0))
        {
            for (UNIT* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal5); pLocal6; pLocal6 = (UNIT*)ItemGetNextItem(pLocal6))
            {
                bool bLocal7 = (*(unsigned int*)&pLocal6->dwUnitId) == pArg1->n10 ? true : false;
                void* pLocal8 = CUNIT_GetUnitName(pLocal6);
                if (bcIsStrNullOrEmpty((char*)pLocal8))
                    continue;
                if (!sub_0000000140C6BFE0(pLocal6))
                    continue;
                sub_0000000142997560((*(unsigned int*)&pLocal6->dwUnitId));
                void* pLocal9;
                if (sub_0000000142959ED0((char const*)pLocal8, bLocal7, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f)))
                {
                    pArg1->n10 = (*(unsigned int*)&pLocal6->dwUnitId);
                    pArg1->p18 = pLocal8;
                }
                sub_00000001429975D0();
                if (bLocal7)
                    sub_0000000142999430();
            }
            sub_0000000142951060();
        }
        void* pLocal10;
        if (sub_000000014294EC40((void*)"Add", sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f)))
        {
            if (pArg1->n10 > 0)
            {
                int nLocal11 = UnitGetIdEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugAdvancedStash.cpp"), 77);
                unsigned int nLocal12 = pArg1->n10;
                sub_00000001404820D0(99, 0, nLocal12, nLocal11, 0, 0, 0);
            }
            else
                pArg1->p08 = (void*)"Select an item above!";
            pArg1->n10 = 0;
            pArg1->p18 = (void*)"(Select an item...)";
        }
        if (!bcIsStrNullOrEmpty((char*)pArg1->p08))
        {
            void* pLocal13 = pArg1->p08;
            Object_143EC65B0_3 tLocal14;
            void* pLocal15 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal14), 1.0f, 0.0f, 0.0f, 1.0f);
            sub_000000014294E3C0(pLocal15, (void*)"%s", pLocal13);
        }
        sub_000000014294DFB0();
        D2InventoryStrc* pLocal16 = UnitGetInventoryEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugAdvancedStash.cpp"), 94);
        float fLocal17 = 0.0f;
        for (UNIT* pLocal18 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal16); pLocal18; pLocal18 = (UNIT*)ItemGetNextItem(pLocal18))
        {
            void* pLocal19;
            fLocal17 = *(float*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal17), (Object_1403BE340*)(sub_000000014299A6C0(&pLocal19, CUNIT_GetUnitName(pLocal18), nullptr, 0, -1.0f)));
        }
        for (UNIT* pLocal20 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal16); pLocal20; pLocal20 = (UNIT*)ItemGetNextItem(pLocal20))
        {
            ItemData_inC65B0* pLocal21 = ((ItemData_inC65B0*)ItemGetData(pLocal20));
            sub_0000000142996A50();
            sub_000000014294E1E0();
            sub_000000014294E2D0((void*)"%s", CUNIT_GetUnitName(pLocal20));
            sub_0000000142996790(fLocal17, 25.0f);
            sub_000000014294E2D0((void*)"%-3d", pLocal21->nA4);
            if (pLocal21->nA4)
            {
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997560(UnitGetIdEx(pLocal20, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugAdvancedStash.cpp"), 114));
                void* pLocal22;
                if (sub_000000014294EC40((void*)"Remove", sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 0.0f, 0.0f)))
                {
                    int nLocal23 = UnitGetIdEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugAdvancedStash.cpp"), 117);
                    int nLocal24 = UnitGetIdEx(pLocal20, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugAdvancedStash.cpp"), 117);
                    sub_00000001404820D0(99, 1, nLocal24, nLocal23, 0, 0, 0);
                }
                sub_00000001429975D0();
            }
            sub_0000000142996C10();
        }
    }
    sub_0000000142994530();
}

