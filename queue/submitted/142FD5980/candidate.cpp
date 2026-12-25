// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_1403DC950;
struct Object_142FD5980;
struct Object_142FD5980_1;
struct Object_142FD5980_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142FD5980
{
    char _unk0x00[0x10];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
int sub_00000001408FD230(void*);   // 0x00000001408FD230
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_0000000142FD6C60(void*, void*);   // 0x0000000142FD6C60
void sub_0000000142FD73B0(void*, void*);   // 0x0000000142FD73B0

// 0x0000000142FD5980
unsigned char sub_0000000142FD5980(void* pArg1, void* pArg2)
{
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp"
    D2_ASSERT_TEXT(sub_00000001405338E0(sub_000000014049A420(pArg1)), "f->IsValid()");
    unsigned char nLocal1 = 0;
    Object_140354060 tLocal2;
    sub_0000000140354060(&tLocal2, nullptr, (void*)0x400, nullptr);
    void* pLocal3 = sub_000000014054A7C0(sub_000000014049A420(pArg1));
    void* pLocal4 = sub_000000014049AB90(sub_000000014049A420(pArg1));
    if (LoadDocument((FJSONUtils*)(&tLocal2), pLocal4, pLocal3, (void*)"unknown file"))
    {
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp"
        D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)(&tLocal2)), "doc.IsArray()");
        void* pLocal5;
        sub_000000014044D900(&tLocal2, &pLocal5);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp"
        D2_ASSERT_TEXT(sub_00000001408FD230(&pLocal5) == 9, "shArray.Size() == 9");
        int nLocal6 = 0;
        sub_0000000142FD73B0(pArg2, (void*)9);
        void* pLocal7 = &pLocal5;
        Object_142FD5980* pLocal8 = (Object_142FD5980*)sub_0000000140450A00(pLocal7);
        for (Object_142FD5980* pLocal9 = (Object_142FD5980*)sub_0000000140450BA0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_142FD5980* pLocal10 = pLocal8;
            float fLocal11;
            sub_000000014052CEF0(pLocal10, (void*)"x", &fLocal11, 0);
            float fLocal12;
            sub_000000014052CEF0(pLocal10, (void*)"y", &fLocal12, 0);
            float fLocal13;
            sub_000000014052CEF0(pLocal10, (void*)"z", &fLocal13, 0);
            Object_142FD5980_1 tLocal14;
            tLocal14.f00 = fLocal11;
            tLocal14.f04 = fLocal12;
            tLocal14.f08 = fLocal13;
            void* pLocal15 = (void*)(long long)nLocal6;
            *(Object_142FD5980_1*)sub_0000000142FD6C60(pArg2, pLocal15) = tLocal14;
            ++nLocal6;
        }
        nLocal1 = 1;
        sub_0000000140444B00(&pLocal5);
    }
    unsigned char nLocal16 = nLocal1;
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    return nLocal16;
}
