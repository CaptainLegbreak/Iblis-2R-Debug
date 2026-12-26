#include "D2Assert.h"

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

struct Object_143576980;
struct Span_143576980
{
    unsigned int offset;                // 0x00
    unsigned int size;                  // 0x04
};
struct Handle_143576980
{
    void* p00;                          // 0x00
};
struct Download_143576980
{
    Object_143576980* p00;              // 0x00
    Span_143576980 t08;                 // 0x08
    Span_143576980 t10;                 // 0x10
    Handle_143576980 t18;               // 0x18
};
struct Key_143576980
{
    unsigned char a00[16];              // 0x00
};
struct Archive_143576980
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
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
struct Client_143576980
{
    void* _unk0x00;
    Queue_143559CE0 t08;                // 0x08
};
struct Object_143576980
{
    char _unk0x00[0x10];
    Client_143576980* p10;              // 0x10
    char _unk0x18[0x38];
    char a50[0x10];                     // 0x50
    unsigned int n60;                   // 0x60
    char _unk0x64[0x10];
    unsigned int n74;                   // 0x74
    char _unk0x78[0x18];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0x12];
    Key_143576980 tB2;                  // 0xB2
    char _unk0xC2[6];
    void* pC8;                          // 0xC8
    void* _unk0xD0;
    char aD8[0x98];                     // 0xD8
    char a170[0x1C];                    // 0x170
    int n18C;                           // 0x18C
};

extern const Key_143576980 g_000000014821B710;   // 0x000000014821B710
// iblis: differs the key type of the assert
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void* sub_0000000143578060(void*);   // 0x0000000143578060
void* sub_0000000143577FA0(void*, void*);   // 0x0000000143577FA0
unsigned char sub_000000014357DEB0(void*, void*, void*);   // 0x000000014357DEB0
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void sub_0000000143577440(void**, void*, void*);   // 0x0000000143577440
void sub_0000000143576F30(void*, unsigned char, int, void*);   // 0x0000000143576F30
void sub_00000001435921C0(Object_1435921C0*, Object_1435921C0_2*, Object_1435921C0_5*, void*, Object_1435921C0_3*, Object_1435921C0_4*, void*, void*, int, void*);   // 0x00000001435921C0

// 0x0000000143576980
void sub_0000000143576980(Object_143576980* pArg1, const Span_143576980& span)
{
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    BC_ASSERT_TEXT((unsigned long long)span.offset + span.size <= (unsigned int)-1, "uint64(span.offset) + span.size <= uint32(-1)");
#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    BC_ASSERT_TEXT(sub_00000001434DC690(&pArg1->tB2, (void*)&g_000000014821B710), "m_cdnArchiveKey != tactInvalidKey");
    void* pIndex = sub_0000000143539330(&pArg1->p90) ? ((Archive_143576980*)sub_0000000143539370(&pArg1->p90))->p20 : pArg1->p98;
    Download_143576980* pDownload = (Download_143576980*)sub_0000000143578060(pArg1->aD8);
    sub_0000000143577FA0(pArg1->a170, &pDownload);
    pDownload->p00 = pArg1;
    pDownload->t08 = span;
    if (pIndex)
    {
        sub_000000014357DEB0(pIndex, &pDownload->t08, &pDownload->t10);
    }
    else
    {
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        BC_ASSERT_TEXT(span.offset == 0 && span.size == pArg1->n74, "span.offset == 0 && span.size == m_info.eSize");
        Span_143576980 tWhole = { 0, pArg1->n60 };
        pDownload->t10 = tWhole;
    }
    Ref_14355C820 tRef = pArg1->p10->t08.sub_0000000143559CE0((void*)sub_0000000143577440, pDownload);
    Handle_143576980 tHandle;
    pDownload->t18 = *(Handle_143576980*)sub_0000000143532F20((Object_143532F20_1*)tRef.sub_000000014355CA80(), (Object_143532F20*)&tHandle);
    sub_00000001435921C0((Object_1435921C0*)tRef.sub_000000014355CA80(), (Object_1435921C0_2*)pArg1->a50, (Object_1435921C0_5*)&pArg1->tB2, pArg1->pC8, (Object_1435921C0_3*)&pDownload->t08, (Object_1435921C0_4*)&pDownload->t10, pIndex, (void*)sub_0000000143576F30, pArg1->n18C, nullptr);
}
