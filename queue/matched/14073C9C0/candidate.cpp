// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001404DBE90(D2AssertSite*, const char*, ...);   // 0x00000001404DBE90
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
        return sub_00000001404DBE90((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_140356B90;
struct Object_14073C9C0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_14073C9C0
{
    void sub_000000014073C9C0();
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x41];
    unsigned char m_controllerActionActive; // 0x4A
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_00000001404D62B0(void*, unsigned char);   // 0x00000001404D62B0
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0

// 0x000000014073C9C0
void Object_14073C9C0::sub_000000014073C9C0()
{
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerInputBindings.cpp"
    if (BC_VERIFIED_MESSAGE(m_controllerActionActive, "m_controllerActionActive", "A controller action is ending without first beginning."))
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"ControllerActionEnd", (void*)19));
        ((UISystem*)sub_00000001405B5AC0(pLocal2, &this->n08))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        this->m_controllerActionActive = 0;
        sub_00000001404D62B0(&this->n08, 0);
    }
}
