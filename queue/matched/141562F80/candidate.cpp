// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct Object_141562F80;
struct Object_141562F80
{
    void* _unk0x00[2];
};

extern short g_0000000145F929C4;   // 0x0000000145F929C4
extern char g_0000000145F93698[];   // 0x0000000145F93698
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141564530(void*);   // 0x0000000141564530
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
int sub_00000001437763E0(void*, void*);   // 0x00000001437763E0

// 0x0000000141562F80
bool OpenSoundFileStream(void** pArg1, void* pArg2, void* pArg3)
{
    Object_141562F80 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F93698, 1);
    short nLocal2 = g_0000000145F929C4;
    if (0)
        sub_0000000141564530(&nLocal2);
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg3 && !sub_00000001437763E0(pArg3, &nLocal2), "openmode != nullptr && bcStrCmp(openmode, validMode) == 0", "openmode invalid or set to a bad value");
    if (!pArg2)
    {
        bool bLocal3 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal3;
    }
    void* pLocal4 = FOpenFile(pArg2, 1);
    if (!pLocal4)
    {
        bool bLocal5 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal5;
    }
    *pArg1 = pLocal4;
    bool bLocal6 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal6;
}
