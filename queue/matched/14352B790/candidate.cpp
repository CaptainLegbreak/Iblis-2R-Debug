// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_14352B790;
struct Object_14352B790_1;
struct Object_14352B790_2;
struct Object_14352B790_3;
struct Object_14352B790_4;
struct Object_143531960;
struct Object_143549160;
struct Object_14352B790_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14352B790_3
{
    void* _unk0x00[3];
};
struct Object_14352B790_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14352B790_1
{
    void* _unk0x00[2];
};
struct Object_14352B790
{
    Object_14352B790_4* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143531960
{
    void* _unk0x00[2];
};

void sub_000000014352DDD0(void*, void*);   // 0x000000014352DDD0
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
bool sub_0000000143531520(void*, void*);   // 0x0000000143531520
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_00000001435318D0(void**);   // 0x00000001435318D0
void* sub_0000000143531960(Object_143531960*);   // 0x0000000143531960
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070
void* sub_00000001435338D0(void*, void*);   // 0x00000001435338D0
void* sub_0000000143533910(void*, void*);   // 0x0000000143533910
void* GetAllocator();   // 0x0000000143537290
void sub_0000000143549160(Object_143549160*);   // 0x0000000143549160
bool sub_0000000143549A30(void*, void*, int*);   // 0x0000000143549A30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B790
void sub_000000014352B790(Object_14352B790* batch)
{
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(batch, "batch"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 392, (char const*)"Unable to destroy read batch. Invalid batch instance.");
        return;
    }
    void* pLocal1 = &batch->n08;
    Object_143531960 tLocal2;
    sub_00000001435338D0(pLocal1, &tLocal2);
    Object_14352B790_1 tLocal3;
    sub_0000000143533910(pLocal1, &tLocal3);
    for (; sub_0000000143531520(&tLocal2, &tLocal3); sub_0000000143531960(&tLocal2))
    {
        Object_14352B790_2* pLocal4 = (Object_14352B790_2*)sub_00000001435318D0((void**)(&tLocal2));
        Object_14352B790_3 tLocal5;
        sub_0000000143549160((Object_143549160*)sub_0000000143531810(sub_0000000143533070(pLocal4, &tLocal5)));
        sub_0000000143530FE0(&tLocal5);
        sub_0000000143549A30(&batch->p00->n08, pLocal4->p18, nullptr);
    }
    sub_000000014352DDD0(GetAllocator(), batch);
}
