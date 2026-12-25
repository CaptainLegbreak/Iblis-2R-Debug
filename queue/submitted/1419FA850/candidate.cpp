// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1419CFB90;
struct Object_1419FA850;
struct Object_1419FA850_1;
struct Object_1419FA850
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x37];
    int n58;                            // 0x58
};
struct Object_1419FA850_1
{
    unsigned char n00;                  // 0x00
};

struct Object_1419FB520
{
    void* sub_00000001419FB520(unsigned long long, void*);   // 0x00000001419FB520
    void* _unk0x00[1];
};
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
bool sub_00000001419CFB90(Object_1419CFB90*);   // 0x00000001419CFB90
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001419FA850
int sub_00000001419FA850(Object_1419FA850* pArg1, void* pArg2, unsigned int nArg3)
{
    SaveSystem::Get();
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveFile.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save system has already been shutdown");
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n00);
    LogWrite("SaveFile", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveFile.cpp", 66, "Writing To: %s", sub_000000014033DC20(&pArg1->n20));
    void* pLocal2 = &pArg1->n08;
    unsigned char nLocal3 = 0;
    ((Object_1419FB520*)pLocal2)->sub_00000001419FB520((unsigned long long)nArg3, &nLocal3);
    memcpy(sub_0000000140486430(&pArg1->n08), pArg2, (unsigned long long)(&((Object_1419FA850_1*)((unsigned long long)nArg3))->n00));
    pArg1->n58 = 4;
    unsigned int nLocal4 = nArg3;
    sub_00000001414C3850(&pLocal1);
    return nLocal4;
}
