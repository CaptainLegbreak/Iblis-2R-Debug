// Source/D2Client/UI/dialog.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2UIManagerStrc;
struct IAllocator_415AEB00;
struct Object_140357790_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140533650;
struct Object_14069F0A0;
struct Object_14069F0A0_1;
struct Object_14069F230;
struct Object_14069F230_1;
struct Object_14069F320;
struct Object_14069F3A0;
struct Object_14069F460;
struct Object_14069F460_1;
struct Object_14069F460_2;
struct Object_14069F900;
struct Object_14069F900_1;
struct PropertyStore;
struct Registry_1409A3300;


typedef void* (*Fn_14069F0A0)(void*, int, int);
typedef void (*Fn_14069F3A0)(void*, void*);
struct IAllocator_415AEB00
{
    Object_14069F3A0* pVtbl;                // 0x00
};
struct Object_14069F0A0
{
    char _unk0x00[0x8];
    Fn_14069F0A0 p08;                       // 0x08
};
struct Object_14069F0A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_14069F230
{
    void* _unk0x00[2];
};
struct Object_14069F230_1
{
    void* p00;                          // 0x00
};
struct Object_14069F320
{
    void* _unk0x00[3];
};
struct Object_14069F3A0
{
    char _unk0x00[0x20];
    Fn_14069F3A0 p20;                       // 0x20
};
struct Object_14069F460_2
{
    long long _unk0x00[18];
};
struct Object_14069F460
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    Object_14069F460_2 a30[1];
};
struct Object_14069F460_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x7C];
};

extern int g_000000014997456C;   // 0x000000014997456C
extern void* sgpActiveDialog;   // 0x0000000149E89B88





// 0x000000014069F0A0
void* sub_000000014069F0A0(int nArg1, int nArg2, void* pfnCancel, void* pArg4, int nArg5, int nArg6)
{
    sub_000000014036ADF0();
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT(pfnCancel);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT(!sgpActiveDialog);
    IAllocator_415AEB00* pLocal1 = ((IAllocator_415AEB00*)sub_00000001436E8960());
    void* pLocal2 = (*(Object_14069F0A0**)&pLocal1->pVtbl)->p08(pLocal1, 0x5D0, 16);
    memset(pLocal2, 0, 0x5D0);
    sgpActiveDialog = pLocal2;
    ((Object_14069F0A0_1*)pLocal2)->n1C = 0;
    ((Object_14069F0A0_1*)pLocal2)->n18 = 0;
    ((Object_14069F0A0_1*)pLocal2)->n08 = 0;
    ((Object_14069F0A0_1*)pLocal2)->n0C = g_000000014997456C;
    ((Object_14069F0A0_1*)pLocal2)->p20 = pfnCancel;
    ((Object_14069F0A0_1*)pLocal2)->p28 = pArg4;
    ((Object_14069F0A0_1*)pLocal2)->n00 = nArg5;
    ((Object_14069F0A0_1*)pLocal2)->n04 = nArg6;
    ((Object_14069F0A0_1*)pLocal2)->n10 = nArg1;
    ((Object_14069F0A0_1*)pLocal2)->n14 = nArg2;
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    sub_00000001404C5D60(pLocal3, (void*)-9054039927353462482LL, &pLocal2);
    ++g_000000014997456C;
    return pLocal2;
}

// 0x000000014069F230
void* sub_000000014069F230(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014158F4B0();
    if (sub_0000000140336790())
    {
        void* pLocal2 = sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (pLocal2 && sub_000000014088DC80(pLocal2, 0))
        {
            Object_14069F230 tLocal4;
            void* pLocal3 = sub_000000014088E200(pLocal2, &tLocal4, sub_000000014088DC80(pLocal2, 0));
            void* pLocal5;
            pLocal1 = ((Object_14069F230_1*)sub_000000014069F900((Object_14069F900_1*)pLocal3, (Object_14069F900*)(&pLocal5)))->p00;
        }
        else
        {
            return sub_000000014069F320(pArg1, pArg2, nArg3);
        }
    }
    return sub_000000014069F0A0(*(int*)((char*)&pLocal1 + 0), *(int*)((char*)&pLocal1 + 4), pArg1, pArg2, 1, nArg3);
}

// 0x000000014069F320
void* sub_000000014069F320(void* pArg1, void* pArg2, int nArg3)
{
    Object_14069F320 tLocal2;
    void* pLocal1 = sub_000000014158F4E0(&tLocal2);
    void* pLocal4;
    void* pLocal3 = sub_0000000140357790((Object_140357790_1*)sub_000000014041E630((Object_14041E630_1*)pLocal1, (Object_14041E630*)(&pLocal4)), 2);
    return sub_000000014069F0A0(*(int*)((char*)&pLocal3 + 0), *(int*)((char*)&pLocal3 + 4), pArg1, pArg2, 1, nArg3);
}

// 0x000000014069F3A0
void* sub_000000014069F3A0(void* hDialog)
{
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT(sgpActiveDialog == hDialog);
    IAllocator_415AEB00* pLocal1 = ((IAllocator_415AEB00*)sub_00000001436E8960());
    void* pLocal3;
    pLocal1->pVtbl->p20(pLocal1, pLocal3 = sgpActiveDialog);
    sgpActiveDialog = nullptr;
    PropertyStore* pLocal4 = UISystem::GetPropertyStore();
    void* pLocal5 = nullptr;
    return sub_00000001404C5D60(pLocal4, (void*)-9054039927353462482LL, &pLocal5);
}

// 0x000000014069F460
void sub_000000014069F460(void* pArg1, void* pArg2, int nArg3, int nArg4, long long nArg5, int nArg6)
{
    Object_14069F460* pLocal1 = (Object_14069F460*)pArg1;
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C < 10, "pDialog->NumLines < MAX_DIALOG_LINES");
    int nLocal2 = pLocal1->n1C;
    ++pLocal1->n1C;
    *(int*)((char*)pLocal1 + (long long)nLocal2 * 144 + 168) = nArg4;
    *(int*)((char*)pLocal1 + (long long)nLocal2 * 144 + 172) = nArg3;
    *(long long*)((char*)pLocal1 + (long long)nLocal2 * 144 + 176) = nArg5;
    *(int*)((char*)pLocal1 + (long long)nLocal2 * 144 + 184) = nArg6;
    sub_000000014069F7D0((Registry_1409A3300*)(&pLocal1->a30[nLocal2]), pArg2);
    ((unsigned char*)(&pLocal1->a30[nLocal2]))[(unsigned int)(sub_000000014069F7C0(&pLocal1->a30[nLocal2]) - 1)] = 0;
    if (nArg6)
    {
        ++pLocal1->n18;
    }
}

// 0x000000014069F7C0
int sub_000000014069F7C0(void* pArg1)
{
    return 120;
}

// 0x000000014069F7D0
void sub_000000014069F7D0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)120, (const char*)pArg2);
}

