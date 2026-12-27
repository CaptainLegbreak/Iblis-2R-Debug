// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Buffer;
struct Object_14101D820;
struct Object_14101D960;
struct Object_141024650;
struct Object_14141CB10;
struct Object_143285460_1;
struct sub_0000000142E707A0_Record;
struct Object_141416460;
struct Object_141416460_1;
struct Object_141416460_2;
struct Object_141416460_3;
struct Object_141416460_4;
struct Object_141416460_5;
struct Object_141416460_6;
struct Object_141416460_7;
struct Object_141416460_7;
struct Object_141416460_9;
struct Object_141416460_10;
struct Object_141416460_10;
struct Object_141416460_12;
struct Object_141416460_13;
struct Object_141416460_14;
struct Object_141416460_15;
struct Object_141416460_16;
struct Object_141416460_17;
struct Object_141416460_18;
struct Object_141416460_19;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_141416460
{
    Object_141416460() = default; Object_141416460(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_141416460_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_141416460_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_141416460_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    unsigned int nD4;                   // 0xD4
    void* pD8;                          // 0xD8
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x7];
    void* pE8;                          // 0xE8
};
struct Object_141416460_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_141416460_6
{
    void* _unk0x00[1];
};
struct alignas(4) Object_141416460_7
{
    int _unk0x00[3];
};
struct Object_141416460_10
{
    Object_141416460_10() = default; Object_141416460_10(int);
    unsigned char a, b, c, d, e, f, g, h, i;
};
struct Object_141416460_5
{
    long long _unk0x00;
    unsigned char n08;                  // 0x08
    Object_141416460_10 n09;            // 0x09
    Object_141416460_7 n14;             // 0x14
    long long _unk0x20[4];
    Object_141416460_6 n40;             // 0x40
};
struct Object_141416460_9
{
};
struct Object_141416460_12
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_141416460_13
{
    void* p00;                          // 0x00
};
struct Object_141416460_14
{
    void* p00;                          // 0x00
};
struct Object_141416460_15
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_141416460_16
{
    Object_141416460_16() = default; Object_141416460_16(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_141416460_17
{
    Object_141416460_17() = default; Object_141416460_17(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_141416460_18
{
    void* p00;                          // 0x00
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Object_141416460_19
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Interface_141416460
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void* vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(void*, void*, void*);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void* vf108(void*, void*, int, void*);
    virtual void vf109();
    virtual void vf110();
    virtual void vf111(void*, void*, void*);
};

struct E_14351A280_120
{
    ~E_14351A280_120();   // 0x00000001403871B0
    void* _unk0x00[1];
};
struct Class_14141CF30
{
    Object_141416460_10 sub_000000014141CF30();   // 0x000000014141CF30
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern unsigned char g_0000000149E9F0AE;   // 0x0000000149E9F0AE
extern int g_000000014AA5ADD8;   // 0x000000014AA5ADD8
extern char g_000000014AA5ADE0[];   // 0x000000014AA5ADE0
extern char g_000000014AA75628[];   // 0x000000014AA75628
extern void* g_000000014AAB16C0;   // 0x000000014AAB16C0
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* size(void*);   // 0x000000014039A0F0
void* data(void*);   // 0x0000000140486430
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
void sub_00000001410153C0(void*);   // 0x00000001410153C0
int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
struct Name_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* p00;
};
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141024630(void*);   // 0x0000000141024630
void* sub_0000000141024650(Object_141024650*);   // 0x0000000141024650
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
void sub_0000000141418440(unsigned char);   // 0x0000000141418440
void* sub_000000014141AE40(void*);   // 0x000000014141AE40
void sub_000000014141B580(void*, void*);   // 0x000000014141B580
void* sub_000000014141B900(void*, void*);   // 0x000000014141B900
void sub_000000014141C710(void*);   // 0x000000014141C710
void* sub_000000014141CB10(Object_14141CB10*, void*);   // 0x000000014141CB10
void sub_000000014141D3F0(void*);   // 0x000000014141D3F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
// iblis: differs the types here are placeholders, and the code is the same
}
unsigned char sub_0000000143285460(void*, void*, void*, void*, void*, int, int, void*, Object_143285460_1*, unsigned int);   // 0x0000000143285460
int pmGetRowPitch(unsigned char, int);   // 0x00000001433C83C0
int pmGetImagePitch(unsigned char, int, int);   // 0x00000001433C8410
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141416460
void* sub_0000000141416460(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
#line 400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp"
    D2_ASSERT_TEXT(size(pArg2) >= (void*)(long long)(nArg3 * nArg4 * nArg5), "data.size() >= width * height * components");
    if (nArg5 != 4)
    {
        LogWrite("SpriteCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp", 403, "Only RGBA is supported; we have %d components", nArg5);
        void* pLocal1 = 0;
        FreeBuffer(*(Buffer*)pArg1);
        ((E_14351A280_120*)pArg2)->E_14351A280_120::~E_14351A280_120();
        return pLocal1;
    }
    Object_141416460_3* pLocal2 = (Object_141416460_3*)sub_000000014141AE40(g_000000014AA5ADE0);
    Object_141416460_1 tLocal4;
    Object_141416460 tLocal3;
    sub_000000014141B580(&tLocal3, sub_000000014141B900(&tLocal4.n10, &pLocal2));
    Object_141416460_2* pLocal5 = (Object_141416460_2*)sub_0000000142B782F0();
    void* pLocal6 = pLocal5->p10;
    pLocal2->nB8 = 1;
    void* pLocal7 = sub_00000001403352C0(pArg1);
    sub_0000000140530F90(&pLocal2->n00, pLocal7);
    pLocal2->nBC = nArg3;
    pLocal2->nC0 = nArg4;
    pLocal2->nC4 = 0;
    pLocal2->nC8 = 0;
    pLocal2->nCC = 1;
    pLocal2->nD0 = nArg3;
    unsigned char nLocal8 = 31;
    Object_141416460_4 tLocal9;
    tLocal9.n00 = nArg3;
    tLocal9.n04 = nArg4;
    tLocal9.n08 = 1;
    Object_141416460_5 tLocal10;
    sub_000000014101D820((Object_14101D820*)(&tLocal10));
    *(Name_14101EE10*)(&tLocal10.n40) = c_str(&pLocal2->n00);
    tLocal10.n08 = nLocal8;
    tLocal10.n14 = *(Object_141416460_7*)(&tLocal9);
    Object_141416460_9 tLocal13 = {};
    tLocal10.n09 = ((Class_14141CF30*)(&tLocal13))->sub_000000014141CF30();
    int nLocal15 = pmGetRowPitch(nLocal8, tLocal9.n00);
    int nLocal16 = bcAlignUp(nLocal15, ((Object_141416460_12*)((Interface_141416460*)pLocal6)->vf15())->n158);
    unsigned int nLocal17 = pmGetImagePitch(nLocal8, nLocal16, tLocal9.n04);
    pLocal2->nD4 = nLocal17;
    g_000000014AAB16C0 = &((char*)g_000000014AAB16C0)[pLocal2->nD4];
    void* pLocal18;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_141416460*)pLocal6)->vf108(&pLocal18, &tLocal10, 0, &pLocal2->pD8)))
    {
        void* pLocal19 = 0;
        sub_000000014141C710(&tLocal3);
        FreeBuffer(*(Buffer*)pArg1);
        ((E_14351A280_120*)pArg2)->E_14351A280_120::~E_14351A280_120();
        return pLocal19;
    }
    pLocal2->nBC *= g_000000014AA5ADD8;
    pLocal2->nC0 *= g_000000014AA5ADD8;
    pLocal2->nD0 *= g_000000014AA5ADD8;
    void* pLocal20 = pLocal2;
    ((Object_141416460_13*)sub_000000014141CB10((Object_14141CB10*)g_000000014AA75628, &pLocal2->n00))->p00 = pLocal20;
    PrismContext::GetThreadLoadingFrameBundle(pLocal5, &tLocal4.n18);
    void* pLocal21 = ((Object_141416460_14*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal4.n18)))->p00;
    void* pLocal22 = pLocal21;
    void* pLocal23 = sub_0000000141024650((Object_141024650*)(&pLocal5->n348));
    tLocal9.n10 = 0;
    tLocal9.n14 = 0;
    tLocal9.n18 = 0;
    void* pLocal24 = data(pArg2);
    void* pLocal25 = pLocal2->pD8;
    Object_141416460_15* pLocal26 = (Object_141416460_15*)sub_0000000141024630(pLocal22);
    void* pLocal27;
    if (pLocal26)
    {
        pLocal27 = &pLocal26->n20;
    }
    else
    {
        pLocal27 = 0;
    }
    Object_141416460_16 tLocal28;
    *(Object_141416460_7*)(&tLocal28) = *(Object_141416460_7*)(&tLocal9);
    Object_141416460_17 tLocal29;
    *(Object_141416460_7*)(&tLocal29) = *(Object_141416460_7*)(&tLocal9.n10);
    sub_0000000143285460(pLocal6, pLocal23, pLocal27, pLocal25, pLocal24, 0, 0, &tLocal29, (Object_143285460_1*)(&tLocal28), 0);
    if (false)
    {
        sub_00000001410153C0(&pLocal22);
    }
    sub_000000014101DBA0(&tLocal4.n18);
    Object_141416460_18 tLocal30;
    sub_000000014101D960((Object_14101D960*)(&tLocal30));
    *(Name_14101EE10*)(&tLocal30.n20) = c_str(&pLocal2->n00);
    tLocal30.p00 = pLocal2->pD8;
    ((Interface_141416460*)pLocal6)->vf111(&tLocal4, &tLocal30, &pLocal2->nE0);
    ((Interface_141416460*)pLocal6)->vf29(&tLocal4.n08, &((Object_141416460_19*)sub_0000000141024B10(sub_0000000142B78350()))->n260, &pLocal2->pE8);
    ((Interface_141416460*)pLocal6)->vf32(pLocal2->pE8, 0, 0, 1, &pLocal2->nE0);
    sub_000000014141D3F0(&tLocal3);
    unsigned char nLocal31 = 0;
    if (g_0000000149E9F0AE)
    {
        nLocal31 = 1;
    }
    sub_0000000141418440(nLocal31);
    void* pLocal32 = pLocal2;
    sub_000000014141C710(&tLocal3);
    FreeBuffer(*(Buffer*)pArg1);
    ((E_14351A280_120*)pArg2)->E_14351A280_120::~E_14351A280_120();
    return pLocal32;
}
