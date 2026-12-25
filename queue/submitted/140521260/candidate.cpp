// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140529E40(D2AssertSite*, const char*, ...);   // 0x0000000140529E40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140529E40(&site, message); }() && (__debugbreak(), 0))))

struct Object_140521260;
struct Object_140521260
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000140520760(int*);   // 0x0000000140520760
void* sub_0000000140531B00(void*, void*);   // 0x0000000140531B00

// 0x0000000140521260
int sub_0000000140521260(void* pArg1, int index)
{
#line 2643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    D2_ASSERT_MESSAGE(index == 0 || index == 1, "The button queue only has two indices and a value outside of that range was passed in.");
    int nLocal1 = -1;
    void* pLocal2 = pArg1;
    void* pLocal3;
    if (((Object_140521260*)sub_0000000140531B00(pLocal2, (void*)(long long)index))->n08 && !sub_0000000140520760((int*)(pLocal3 = pArg1, sub_0000000140531B00(pLocal3, (void*)(long long)index))))
    {
        void* pLocal4 = pArg1;
        nLocal1 = *(int*)sub_0000000140531B00(pLocal4, (void*)(long long)index);
    }
    return nLocal1;
}
