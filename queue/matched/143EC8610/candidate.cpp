// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143EC8610;
struct Object_143EC8610_1;
struct Object_143EC8610_1
{
    void* _unk0x00[3];
};
struct Object_143EC8610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_00000001415662E0(void*, int, unsigned char);   // 0x00000001415662E0
bool D2SoundSampleInit(void*, void*, unsigned char, unsigned char, int, unsigned char);   // 0x00000001415668A0
void sub_0000000143EC86E0(void*);   // 0x0000000143EC86E0

// 0x0000000143EC8610
void sub_0000000143EC8610(Object_143EC8610* pArg1, void* pArg2)
{
    if (sub_00000001406D0AB0(&pArg1->n00, nullptr))
        sub_0000000143EC86E0(pArg1);
    Object_143EC8610_1 tLocal1;
    Handle_14068CC20(&pArg1->n00, sub_00000001415662E0(&tLocal1, 0, 0));
    sub_000000014060C040(&tLocal1);
    bool success = D2SoundSampleInit(&pArg1->n00, pArg2, 0, 1, 0, 255);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    D2_ASSERT_MESSAGE(success, "Could not initialize audio for video player");
    if (success)
        pArg1->n10 = 1;
}
