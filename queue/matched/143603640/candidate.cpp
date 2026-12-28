// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143603640;
struct Object_143603640_1;
struct Object_143603640_1
{
    void* _unk0x00[5];
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
    int _unk0x2C;
    void* p30;                              // 0x30
};
struct Object_143603640
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x5];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x9F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x9F];
    unsigned char n1E8;                     // 0x1E8
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_00000001434DAC00(void*);   // 0x00000001434DAC00
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014360A0E0(D2AssertSite*, unsigned char const&);   // 0x000000014360A0E0
void* sub_000000014360B410(void*, void*, void*, void*);   // 0x000000014360B410
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014360BB40(void*);   // 0x000000014360BB40
void sub_000000014360BB90(void*);   // 0x000000014360BB90
void* sub_000000014360C030(void*, void*, int);   // 0x000000014360C030
void* sub_000000014360C070(void*, void*, int);   // 0x000000014360C070
void* sub_000000014360C0F0(void*, void*, int, int);   // 0x000000014360C0F0
void* sub_000000014360C180(void*, void*, int, int);   // 0x000000014360C180
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014360C210(void*, void*, int, int);   // 0x000000014360C210
void* sub_0000000143660EA0(void*, void*);   // 0x0000000143660EA0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0
bool bcCreateSemaphore(void*, int);   // 0x00000001437ADD20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143603640
void* sub_0000000143603640(Object_143603640* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned char nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->n10 = nArg5;
    pArg1->n11 = 0;
    pArg1->n12 = 0;
    pArg1->p18 = pArg6;
    pArg1->p20 = pArg9;
    pArg1->p28 = pArg10;
    pArg1->p30 = nullptr;
    void* pLocal1 = &pArg1->n48;
    sub_000000014360C070(pLocal1, pArg2, 16);
    void* pLocal2 = &pArg1->n78;
    sub_000000014360C030(pLocal2, pArg2, 16);
    void* pLocal3 = &pArg1->nA8;
    sub_000000014360C0F0(pLocal3, pArg2, 32, 1);
    void* pLocal4 = &pArg1->n148;
    sub_000000014360C180(pLocal4, pArg2, 32, 1);
    void* pLocal5 = &pArg1->n1E8;
    sub_000000014360C210(pLocal5, pArg2, 32, 1);
    if (0)
        sub_000000014360BB40(&pArg7);
    if (0)
        sub_0000000140BBFFF0(&pArg8);
    sub_00000001437AC6D0(&pArg1->n38);
    bcCreateSemaphore(&pArg1->n40, 0);
    if (nArg3 > 0 && nArg4 > 0)
        pArg1->p30 = sub_000000014360B410(pArg2, pArg2, &nArg3, &nArg4);
    unsigned char nLocal6 = 0;
    if (0)
        sub_000000014360BB90(&nLocal6);
    if (!pArg1->p18)
    {
        Object_143603640_1 tLocal7;
        sub_00000001434DAC00(&tLocal7);
        tLocal7.p30 = pArg2;
        tLocal7.n28 = nArg5;
        pArg1->p18 = sub_0000000143660EA0(&tLocal7, &nLocal6);
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
        D2_ASSERT_ARGS(pArg1->p18, "m_aio", "result", sub_000000014360A0E0, nLocal6);
        pArg1->n11 = 1;
    }
    return pArg1;
}
