// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140366280(D2AssertSite*, const char*, ...);   // 0x0000000140366280
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140366280((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_140384120_1;
struct Object_14161BE80_1;
struct Object_143F0B840;
struct Object_143F0B840_1;
struct Object_143F0B840_1
{
    void* _unk0x00[2];
};
struct Object_143F0B840
{
    void* _unk0x00[2];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001404D53E0();   // 0x00000001404D53E0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void sub_000000014161B440(Object_14161BE80_1*, Object_140384120_1*);   // 0x000000014161B440
void sub_000000014161B520(void*, void*);   // 0x000000014161B520

// 0x0000000143F0B840
void sub_0000000143F0B840(void* pArg1)
{
    Object_14161BE80_1* carousel = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"DefaultKeyBindings");
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
    if (BC_VERIFIED_MESSAGE(carousel, "carousel", "Expected GameplayOptionsPanel to have CarouselWidget child named DefaultKeyBindings"))
    {
        if (sub_00000001404D53E0())
        {
            Object_143F0B840 tLocal1;
            Object_143F0B840* pLocal2 = &tLocal1;
            sub_000000014161B520(carousel, sub_0000000140384160(pLocal2, (void*)"KeyBindingTypeCustom"));
            return;
        }
        Object_143F0B840_1 tLocal3;
        Object_143F0B840_1* pLocal4 = &tLocal3;
        sub_000000014161B440(carousel, (Object_140384120_1*)sub_0000000140384160(pLocal4, (void*)"KeyBindingTypeCustom"));
    }
}
