// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_143532F20;
struct Object_143532F20_1;
struct Object_1435511E0;
struct Object_14352B320;
struct Object_14352B320_1;
struct Object_14352B320_2;
struct Object_14352B320_3;
struct Object_14352B320
{
    Object_14352B320_1* p00;            // 0x00
    char _unk0x08[0x14];
    unsigned char n1C;                  // 0x1C
};
struct Object_14352B320_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14352B320_2
{
    void* _unk0x00[2];
};
struct Object_14352B320_3
{
    void* p00;                          // 0x00
};

extern void* g_000000014820EFA8;   // 0x000000014820EFA8
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void* sub_000000014352F000(void*, void*, void*, void*);   // 0x000000014352F000
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void sub_00000001435511E0(void*, Object_1435511E0*, void*, unsigned int, int, unsigned char, int);   // 0x00000001435511E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B320
void* sub_000000014352B320(Object_14352B320* pArg1, void* pArg2, unsigned int nArg3, int nArg4, void* pArg5, void* pArg6, unsigned char nArg7, int nArg8)
{
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFY_VALUE(pArg1 && pArg1->p00 && sub_00000001434DC690(&pArg1->n1C, (void*)""), "handle && handle->tact && handle->info.eKey != tactInvalidKey"))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 342, "Unable to start an async file span read. Invalid file handle.");
        }
        return g_000000014820EFA8;
    }
    Object_14352B320_2 tLocal2;
    sub_000000014352F000(&pArg1->p00->n08, &tLocal2, pArg5, pArg6);
    sub_00000001435511E0(sub_0000000143531810(&tLocal2), (Object_1435511E0*)pArg1, pArg2, nArg3, nArg4, nArg7, nArg8);
    void* pLocal3;
    void* pLocal1 = ((Object_14352B320_3*)sub_0000000143532F20((Object_143532F20_1*)sub_0000000143531810(&tLocal2), (Object_143532F20*)(&pLocal3)))->p00;
    sub_0000000143530FE0(&tLocal2);
    return pLocal1;
}
