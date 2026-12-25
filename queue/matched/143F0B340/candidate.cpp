// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001415B3080(D2AssertSite*, const char*, ...);   // 0x00000001415B3080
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
        return sub_00000001415B3080((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_140384120_1;
struct Object_14161BE80_1;
struct Object_143EDE720_1;
struct Object_143F0B340;
struct Object_143F0B340_1;
struct Object_143F0B340_2;
struct Object_143F0B340_3;
struct Object_143F0B340_3
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_143F0B340_2
{
    void* _unk0x00[2];
};
struct Object_143F0B340_1
{
    void* _unk0x00[2];
};
struct Object_143F0B340
{
    void* _unk0x00[2];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void sub_000000014161B440(Object_14161BE80_1*, Object_140384120_1*);   // 0x000000014161B440
void sub_000000014161B680(void*);   // 0x000000014161B680
void* sub_0000000143EDE720(Object_143EDE720_1*, void*);   // 0x0000000143EDE720
void* sub_0000000143EE4E10(void*, void*);   // 0x0000000143EE4E10
bool sub_0000000143F0C290(void*, void*);   // 0x0000000143F0C290

// 0x0000000143F0B340
void sub_0000000143F0B340(Object_143EDE720_1* pArg1)
{
    void* size = sub_0000000140FAE950(pArg1, (void*)"AutomapSize");
    Object_14161BE80_1* fade = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"AutomapFade");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
    if (BC_VERIFIED_MESSAGE(size && fade, "size && fade", "Expected GameplayOptionsPanel to have CarouselWidget childs named AutomapSize and AutomapFade"))
    {
        Object_143F0B340 tLocal1;
        Object_143F0B340* pLocal2 = &tLocal1;
        if (sub_0000000143F0C290(sub_0000000143EE4E10(size, pLocal2), (void*)"FullScreen"))
        {
            Object_143F0B340_1 tLocal3;
            Object_143F0B340_1* pLocal4 = &tLocal3;
            sub_000000014161B440(fade, (Object_140384120_1*)sub_0000000140384160(pLocal4, (void*)"Center"));
            Object_143F0B340_2 tLocal5;
            Object_143F0B340_2* pLocal6 = &tLocal5;
            Object_143F0B340_3* pLocal7 = (Object_143F0B340_3*)sub_0000000143EDE720(pArg1, sub_0000000140384160(pLocal6, (void*)"AutomapFade"));
            pLocal7->Slot1(pArg1);
            return;
        }
        sub_000000014161B680(fade);
    }
}
