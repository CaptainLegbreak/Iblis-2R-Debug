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

struct Object_14352B8E0;
struct Object_14352B8E0_1;
struct Object_14352B8E0_2;
struct Object_14352B8E0_3;
struct Object_14352B8E0_3
{
    void* _unk0x00[3];
};
struct Object_14352B8E0_2
{
    void* _unk0x00[2];
};
struct Object_14352B8E0_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x8F];
    unsigned char n338;                     // 0x338
};
struct Object_14352B8E0
{
    Object_14352B8E0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void sub_000000014352DDD0(void*, void*);   // 0x000000014352DDD0
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
bool sub_0000000143532F60(void*);   // 0x0000000143532F60
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070
void* sub_00000001435330A0(void*);   // 0x00000001435330A0
void* GetAllocator();   // 0x0000000143537290
void sub_000000014354AEC0(void*);   // 0x000000014354AEC0
void sub_000000014354AFB0(void*);   // 0x000000014354AFB0
void sub_00000001435515C0(void*);   // 0x00000001435515C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B8E0
void sub_000000014352B8E0(Object_14352B8E0* batch)
{
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(batch, "batch"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 410, (char const*)"Unable to submit batched read request. Invalid batch instance.");
        return;
    }
    if (!sub_0000000143532F60(&batch->n18))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 416, (char const*)"Immediate reads detected in batch.");
        sub_0000000143532BF0(&batch->p00->n2A8, (void*)"batch_submit.immediate_reads_detected", (void*)1, 1.0f);
    }
    while (!sub_0000000143532F60(&batch->n18))
    {
        Object_14352B8E0_2 tLocal1;
        sub_00000001435515C0(sub_0000000143531810(sub_0000000143533070(sub_00000001435330A0(&batch->n18), &tLocal1)));
        sub_0000000143530FE0(&tLocal1);
    }
    sub_000000014354AEC0(&batch->p00->n338);
    while (!sub_0000000143532F60(&batch->n08))
    {
        Object_14352B8E0_3 tLocal2;
        sub_00000001435515C0(sub_0000000143531810(sub_0000000143533070(sub_00000001435330A0(&batch->n08), &tLocal2)));
        sub_0000000143530FE0(&tLocal2);
    }
    sub_000000014354AFB0(&batch->p00->n338);
    sub_000000014352DDD0(GetAllocator(), batch);
}
