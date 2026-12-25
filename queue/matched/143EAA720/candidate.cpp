// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_143EAA720;
struct Object_143EAA720_1;
struct Object_143EAA720_1
{
    void* _unk0x00[38];
};
struct Object_143EAA720
{
    char _unk0x00[0x100];
};
struct Buffer
{
    void* _unk0x00[2];
};

extern char g_000000014B82C120[];   // 0x000000014B82C120
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000143EAAA90(void*, void*);   // 0x0000000143EAAA90

// 0x0000000143EAA720
void D2COMP_LoadItemPalette(void* pArg1, int nArg2)
{
    Object_143EAA720 tLocal1;
    sub_00000001403BE0C0(&tLocal1, (void*)"data/global/items/Palette/");
    sub_000000014040D1B0(&tLocal1, pArg1);
    sub_000000014040D1B0(&tLocal1, (void*)".dat");
    void* pLocal2 = (void*)0x1500;
    void* pLocal3 = sub_00000001419855E0();
    Object_143EAA720_1 tLocal4;
    sub_00000001403558F0(&tLocal4, &tLocal1);
    Buffer tLocal5;
    sub_0000000141985900(pLocal3, &tLocal5, &tLocal4, 0);
    sub_00000001404270D0(&tLocal4);
    if (!sub_00000001405338E0(sub_000000014049A420(&tLocal5)))
    {
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\PalShift.cpp"
        BC_VERIFY(0);
        sub_00000001403361E0(sub_0000000143EAAA90(g_000000014B82C120, (void*)(long long)nArg2), pLocal2);
        ReleaseBuffer(tLocal5);
        return;
    }
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\PalShift.cpp"
    D2_ASSERT_TEXT(sub_000000014054A7C0(sub_000000014049A420(&tLocal5)) == pLocal2, "hnd->GetFileSize() == tableSetSize");
    void* pLocal6 = sub_000000014049AB90(sub_000000014049A420(&tLocal5));
    void* pLocal7 = sub_0000000143EAAA90(g_000000014B82C120, (void*)(long long)nArg2);
    memcpy(pLocal7, pLocal6, (unsigned long long)pLocal2);
    ReleaseBuffer(tLocal5);
}
