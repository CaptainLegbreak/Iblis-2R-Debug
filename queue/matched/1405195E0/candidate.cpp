// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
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
        return sub_0000000140516440((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_1405195E0;
struct Object_1405195E0_1;
struct Object_1405195E0_2;
struct Object_1405195E0_3;
struct Object_1405195E0_3
{
    void* _unk0x00[5];
};
struct Object_1405195E0_2
{
    void* _unk0x00[3];
};
struct Object_1405195E0_1
{
    void* _unk0x00[3];
};
struct Object_1405195E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140515DA0(void*, void*);   // 0x0000000140515DA0
void* sub_0000000140516700(void*, void*, void*, void*);   // 0x0000000140516700
void sub_0000000140518720(void*);   // 0x0000000140518720
bool sub_00000001405189E0(void*, void*);   // 0x00000001405189E0
void* sub_000000014051B3B0(void*, void*);   // 0x000000014051B3B0
void* sub_000000014051BC20(void*, void*, void*);   // 0x000000014051BC20

// 0x00000001405195E0
void sub_00000001405195E0(Object_1405195E0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_1405195E0_1 tLocal2;
    void* pLocal3 = sub_000000014051BC20(pLocal1, &tLocal2, &nArg3);
    void* pLocal4 = &pArg1->n08;
    Object_1405195E0_2 tLocal5;
    void* pLocal6 = sub_000000014051B3B0(pLocal4, &tLocal5);
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\ControllerInputResolvers.h"
    if (BC_VERIFIED_MESSAGE(sub_00000001405189E0(pLocal3, pLocal6), "m_bindings.find(controllerInput) == m_bindings.end()", "A button binding for this controller input already exists."))
    {
        void* pLocal7 = &pArg1->n08;
        Object_1405195E0_3 tLocal8;
        void* pLocal9;
        sub_0000000140516700(pLocal7, &tLocal8, &nArg3, sub_0000000140515DA0(&pLocal9, pArg2));
        sub_0000000140518720(&pLocal9);
    }
}
