// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1416D7BE0)(void*, void*);
struct FT_FaceRec_DF_FT;
struct Object_1416D7BE0;
struct Object_1416D7BE0_1;
struct Object_1416D7BE0_1
{
    char _unk0x00[0x20];
    Fn_1416D7BE0 p20;                       // 0x20
};
struct Object_1416D7BE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    FT_FaceRec_DF_FT* p10;                  // 0x10
};

void* sub_000000014158EFE0();   // 0x000000014158EFE0
void* sub_00000001416D7910(int);   // 0x00000001416D7910
int sub_00000001431F99C0(FT_FaceRec_DF_FT*);   // 0x00000001431F99C0

// 0x00000001416D7BE0
void sub_00000001416D7BE0(int nArg1)
{
    Object_1416D7BE0* fontFile = (Object_1416D7BE0*)sub_00000001416D7910(nArg1);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(fontFile != nullptr);
    if (fontFile->p10)
    {
        int nLocal1;
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
        D2_ASSERT_TEXT((nLocal1 = sub_00000001431F99C0(fontFile->p10)) == 0, "result == FT_Err_Ok");
        fontFile->p10 = nullptr;
    }
    Object_1416D7BE0_1** pLocal2 = (Object_1416D7BE0_1**)sub_000000014158EFE0();
    Fn_1416D7BE0 pLocal3 = (*pLocal2)->p20;
    void* pLocal4 = fontFile->p08;
    pLocal3(pLocal2, pLocal4);
    fontFile->p08 = nullptr;
    fontFile->n00 = 0;
}
