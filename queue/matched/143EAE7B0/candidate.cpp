// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    MAX_TILEPROJECT = 32,
};
struct sub_000000014033A950_Object;
struct sub_000000014B83A410_Static;
struct sub_000000014B83A410_Static
{
    sub_000000014B83A410_Static();   // 0x000000014033A4F0
    ~sub_000000014B83A410_Static();   // 0x000000014033AB80
    void* _unk0x00[1];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* D2CMPLoadProjectRecord(void*, void*);   // 0x0000000143EAAC50

// 0x0000000143EAE7B0
void* sub_0000000143EAE7B0(void** ptTileLibrary, void* szName)
{
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(ptTileLibrary);
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(szName);
    static sub_000000014B83A410_Static s_t14B83A410;
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &s_t14B83A410);
    void* pLocal2 = nullptr;
    int ii = 0;
    for (; ii < 32; ++ii)
    {
        if (!ptTileLibrary[ii])
        {
            pLocal2 = D2CMPLoadProjectRecord(&ptTileLibrary[ii], szName);
            break;
        }
    }
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(ii < MAX_TILEPROJECT);
    for (int nLocal3 = 0; nLocal3 < 32; ++nLocal3)
    {
        if (ptTileLibrary[nLocal3])
        {
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
            D2_ASSERT_TEXT(ptTileLibrary[ii] != ptTileLibrary[nLocal3] || ii == nLocal3, "ptTileLibrary->hFindTile[ii] != ptTileLibrary->hFindTile[jj] || ii == jj");
        }
        else
            break;
    }
    void* pLocal4 = pLocal2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal4;
}
