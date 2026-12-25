// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142DE8E30;
struct Object_1431CCD50;
struct Object_1431CCD50_1;
struct Object_1431CCD50_2;
struct Object_1431CCD50
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_1431CCD50_1
{
    void* p00;                          // 0x00
};
struct Object_1431CCD50_2
{
    char _unk0x00[0x202];
    unsigned char n202;                 // 0x202
};

void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
void sub_00000001431CCF40(void*, void*, void*, int, void*, void*);   // 0x00000001431CCF40
unsigned char sub_00000001431CD030(void*, void*, void*, int, void*, void*);   // 0x00000001431CD030
void sub_00000001431CD160(void*, void*, void*, int, void*, void*);   // 0x00000001431CD160
void sub_00000001431CD970(void*, void*, void*, int, void*, void*);   // 0x00000001431CD970
void sub_00000001431CE4A0(void*, void*, void*, int, void*, void*);   // 0x00000001431CE4A0

// 0x00000001431CCD50
void sub_00000001431CCD50(void* pArg1, Object_1431CCD50* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 3, "ctx.state == PopcornFrameData::GPU");
    Object_1431CCD50_2* pLocal1 = (Object_1431CCD50_2*)((Object_1431CCD50_1*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg3)))->p00;
    if (pArg5 == (void*)0x4000)
    {
        switch (pLocal1->n202)
        {
        case 1:
            sub_00000001431CD030(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
            return;
        case 0:
        default:
            sub_00000001431CE4A0(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
            return;
        }
    }
    else
    {
        if (pArg5 == (void*)4)
        {
            sub_00000001431CD160(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
            return;
        }
        else
        {
            switch (pLocal1->n202)
            {
            case 1:
                sub_00000001431CCF40(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
                return;
            case 0:
            default:
                sub_00000001431CD970(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
            }
        }
    }
}
