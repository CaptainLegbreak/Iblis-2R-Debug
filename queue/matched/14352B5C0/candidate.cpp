// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct Object_143551640;
struct Object_14352B5C0;
struct Object_14352B5C0_1;
struct Object_14352B5C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14352B5C0_1
{
    void* _unk0x00[2];
};
struct Interface_14352B5C0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

void sub_0000000143531030(void*);   // 0x0000000143531030
bool sub_00000001435315B0(void*);   // 0x00000001435315B0
void* sub_0000000143531870(void*);   // 0x0000000143531870
void* sub_0000000143531900(void*);   // 0x0000000143531900
void* sub_00000001435331D0(void*, void*, void*);   // 0x00000001435331D0
void sub_0000000143551640(Object_143551640*, unsigned char);   // 0x0000000143551640
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B5C0
unsigned char sub_000000014352B5C0(Object_14352B5C0* pArg1, void* pArg2, unsigned char nArg3)
{
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFY_VALUE(pArg1, "tact"))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 363, "Unable to change the priority for an async op. Invalid tact instance.");
        }
        return 3;
    }
    Object_14352B5C0_1 tLocal1;
    sub_00000001435331D0(&pArg1->n08, &tLocal1, pArg2);
    void* pLocal2;
    if (!sub_00000001435315B0(&tLocal1) || (pLocal2 = sub_0000000143531870(&tLocal1), (E8)((Interface_14352B5C0*)pLocal2)->vf2() != E8()))
    {
        unsigned char nLocal3 = 3;
        sub_0000000143531030(&tLocal1);
        return (unsigned char)nLocal3;
    }
    void* pLocal4 = sub_0000000143531900(&tLocal1);
    sub_0000000143551640((Object_143551640*)pLocal4, nArg3);
    unsigned char nLocal5 = 0;
    sub_0000000143531030(&tLocal1);
    return (unsigned char)nLocal5;
}
