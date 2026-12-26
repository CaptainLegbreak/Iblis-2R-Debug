#include "D2Assert.h"

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

struct Object_1435566E0;
struct Span_1435566E0
{
    unsigned int offset;                // 0x00
    unsigned int size;                  // 0x04
};
struct Handle_1435566E0
{
    void* p00;                          // 0x00
};
struct Download_1435566E0
{
    Object_1435566E0* p00;              // 0x00
    Span_1435566E0 t08;                 // 0x08
    Span_1435566E0 t10;                 // 0x10
    char* p18;                          // 0x18
    void* _unk0x20;
    Handle_1435566E0 t28;               // 0x28
};
struct Key_1435566E0
{
    unsigned char a00[16];              // 0x00
};
struct Archive_1435566E0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Result_1435566E0
{
    unsigned char n00;                  // 0x00
};
enum class Result : unsigned char { Success };
struct Object_1435921C0;
struct Object_1435921C0_2;
struct Object_1435921C0_3;
struct Object_1435921C0_4;
struct Object_1435921C0_5;
struct Object_143532F20_1;
struct Object_143532F20;
struct Ref_14355C820
{
    ~Ref_14355C820();   // 0x000000014355C820
    void* sub_000000014355CA80();   // 0x000000014355CA80
    // iblis: differs a member of the reference class
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Queue_143559CE0
{
    Ref_14355C820 sub_0000000143559CE0(void*, void*);   // 0x0000000143559CE0
};
struct Client_1435566E0
{
    void* _unk0x00;
    Queue_143559CE0 t08;                // 0x08
};
struct Object_1435566E0
{
    char _unk0x00[0x10];
    Client_1435566E0* p10;              // 0x10
    char _unk0x18[0x40];
    char a58[0x10];                     // 0x58
    unsigned int n68;                   // 0x68
    char _unk0x6C[0x10];
    unsigned int n7C;                   // 0x7C
    char _unk0x80[0x3D];
    bool bBD;                           // 0xBD
    char _unk0xBE[0x0A];
    unsigned int nC8;                   // 0xC8
    char* pD0;                          // 0xD0
    char aD8[0x14];                     // 0xD8
    unsigned int nEC;                   // 0xEC
    char _unk0xF0[0x40];
    char a130[0x98];                    // 0x130
    char a1C8[0x38];                    // 0x1C8
    Key_1435566E0 t200;                 // 0x200
    void* p210;                         // 0x210
    int _unk0x218;
    int n21C;                           // 0x21C
};

extern const Key_1435566E0 g_0000000148214590;   // 0x0000000148214590
void sub_000000014355B470(void*);   // 0x000000014355B470
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void* sub_0000000143559AF0(void*);   // 0x0000000143559AF0
void* sub_0000000143559790(void*, void*);   // 0x0000000143559790
// iblis: differs the records it takes are written out in this unit
void sub_0000000143592370(void*);   // 0x0000000143592370
// iblis: differs the records it takes are written out in this unit
unsigned char sub_000000014357DEB0(void*, void*, void*);   // 0x000000014357DEB0
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void sub_0000000143557060(void**, void*, void*);   // 0x0000000143557060
// iblis: differs the records it takes are written out in this unit
void sub_0000000143556B60(void*, unsigned char, int, void*);   // 0x0000000143556B60
// iblis: differs the records it takes are written out in this unit
void sub_00000001435921C0(Object_1435921C0*, Object_1435921C0_2*, Object_1435921C0_5*, void*, Object_1435921C0_3*, Object_1435921C0_4*, void*, void*, int, void*);   // 0x00000001435921C0

// 0x00000001435566E0
void sub_00000001435566E0(Object_1435566E0* pArg1, const Span_1435566E0& span)
{
#line 1251 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    BC_ASSERT_TEXT((unsigned long long)span.offset + span.size <= (unsigned int)-1, "uint64(span.offset) + span.size <= uint32(-1)");
#line 1252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    BC_ASSERT_TEXT(sub_00000001434DC690(&pArg1->t200, (void*)&g_0000000148214590), "m_cdnArchiveKey != tactInvalidKey");
    Download_1435566E0* ctx = (Download_1435566E0*)sub_0000000143559AF0(pArg1->a130);
    sub_0000000143559790(pArg1->a1C8, &ctx);
    ctx->p00 = pArg1;
    ctx->t08 = span;
    if (sub_0000000143539330(pArg1->aD8))
    {
        Result result = (Result)(sub_000000014357DEB0(((Archive_1435566E0*)sub_0000000143539370(pArg1->aD8))->p20, &ctx->t08, &ctx->t10));
#line 1263 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        BC_ASSERT_TEXT(result == Result::Success, "result == tactResult::Success");
        if (0)
            sub_000000014355B470(&result);
    }
    else
    {
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        BC_ASSERT_TEXT(span.offset == 0 && span.size == pArg1->n7C, "span.offset == 0 && span.size == m_info.eSize");
        ctx->t10 = Span_1435566E0{ 0, pArg1->n68 };
    }
#line 1272 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    BC_ASSERT_TEXT(ctx->t10.offset >= pArg1->nEC, "ctx->cSpan.offset >= m_alignedCSpan.offset");
    unsigned int cWriteOffset = ctx->t10.offset - pArg1->nEC;
#line 1274 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    BC_ASSERT_TEXT(cWriteOffset + ctx->t10.size <= pArg1->nC8, "cWriteOffset + ctx->cSpan.size <= m_cBufferSize");
    ctx->p18 = pArg1->pD0 + cWriteOffset;
    Ref_14355C820 tRef = pArg1->p10->t08.sub_0000000143559CE0((void*)sub_0000000143557060, ctx);
    Handle_1435566E0 tHandle;
    ctx->t28 = *(Handle_1435566E0*)sub_0000000143532F20((Object_143532F20_1*)tRef.sub_000000014355CA80(), (Object_143532F20*)&tHandle);
    if (pArg1->bBD)
    {
        sub_0000000143592370(tRef.sub_000000014355CA80());
    }
    sub_00000001435921C0((Object_1435921C0*)tRef.sub_000000014355CA80(), (Object_1435921C0_2*)pArg1->a58, (Object_1435921C0_5*)&pArg1->t200, pArg1->p210, (Object_1435921C0_3*)&ctx->t08, (Object_1435921C0_4*)&ctx->t10, sub_0000000143539330(pArg1->aD8) ? ((Archive_1435566E0*)sub_0000000143539370(pArg1->aD8))->p20 : nullptr, (void*)sub_0000000143556B60, pArg1->n21C, ctx->p18);
}
