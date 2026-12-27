// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014141AB40(D2AssertSite*, const char*, ...);   // 0x000000014141AB40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14101D820;
struct Object_14101D960;
struct Object_141024650;
struct Object_14141B740;
struct Object_14141FD80;
struct Object_143285460_1;
struct sub_0000000142E707A0_Record;
struct Object_141415920;
struct Object_141415920_1;
struct Object_141415920_2;
struct Object_141415920_3;
struct Object_141415920_4;
struct Object_141415920_5;
struct Object_141415920_6;
struct Object_141415920_7;
struct Object_141415920_8;
struct Object_141415920_9;
struct Object_141415920_10;
struct Object_141415920_11;
struct Object_141415920_12;
struct Object_141415920_13;
struct Object_141415920_14;
struct Object_141415920_15;
struct Object_141415920_16;
struct Object_141415920_17;
struct Object_141415920_18;
struct Object_141415920_19;
struct Object_141415920_20;
struct Object_141415920_12;
struct Object_141415920_12;
struct Object_141415920_23;
struct Object_141415920_24;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_141415920
{
    long long _unk0x00[24];
};
struct Object_141415920_1
{
    void* _unk0x00[3];
};
struct Object_141415920_2
{
    void* _unk0x00[3];
};
struct Object_141415920_3
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_141415920_4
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
    void* pF0;                          // 0xF0
};
struct Object_141415920_5
{
    long long _unk0x00[5753];
};
struct Object_141415920_6
{
    void* _unk0x00[3];
};
struct Object_141415920_7
{
    void* _unk0x00[2];
};
struct Object_141415920_8
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_141415920_9
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    short n10;                          // 0x10
    short n12;                          // 0x12
    unsigned short n14;                 // 0x14
    unsigned char n16;                  // 0x16
    char _unk0x17[0x9];
    unsigned char n20;                  // 0x20
};
struct Object_141415920_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141415920_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0xA];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x2B];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
};
struct Object_141415920_12
{
    Object_141415920_12() = default; Object_141415920_12(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_141415920_13
{
    char _unk0x00[0x9];
};
struct Object_141415920_14
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_141415920_15
{
    long long _unk0x00[24];
};
struct Object_141415920_16
{
    void* p00;                          // 0x00
};
struct Object_141415920_17
{
    void* _unk0x00[3];
};
struct Object_141415920_18
{
    void* p00;                          // 0x00
};
struct Object_141415920_19
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141415920_20
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_141415920_23
{
    void* p00;                          // 0x00
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Object_141415920_24
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Interface_141415920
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

struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* _unk0x00[1];
};
struct Tag_140947140
{
    ~Tag_140947140();   // 0x0000000140948F80
    void* _unk0x00[1];
};
struct E_14351A280_120
{
    ~E_14351A280_120();   // 0x00000001403871B0
    void* _unk0x00[1];
};
struct Class_140505310
{
    void* operator=(void*);   // 0x0000000140505310
    void* _unk0x00[1];
};
extern unsigned char g_0000000149E9F0AE;   // 0x0000000149E9F0AE
extern void* g_000000014AA5ADD0;   // 0x000000014AA5ADD0
extern int g_000000014AA5ADD8;   // 0x000000014AA5ADD8
extern char g_000000014AA5ADE0[];   // 0x000000014AA5ADE0
extern char g_000000014AA5AE80[];   // 0x000000014AA5AE80
extern char g_000000014AA75628[];   // 0x000000014AA75628
extern char g_000000014AAB1678[];   // 0x000000014AAB1678
extern char g_000000014AAB16A8[];   // 0x000000014AAB16A8
extern void* g_000000014AAB16C0;   // 0x000000014AAB16C0
extern int g_000000014AAB16C8;   // 0x000000014AAB16C8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* Member_143516DB0_58(void*);   // 0x0000000140385710
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140B47CA0(void*, void*);   // 0x0000000140B47CA0
void sub_00000001410153C0(void*);   // 0x00000001410153C0
int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141024630(void*);   // 0x0000000141024630
void* sub_0000000141024650(Object_141024650*);   // 0x0000000141024650
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
void* sub_00000001411249E0(void*);   // 0x00000001411249E0
void* sub_0000000141128540(void*);   // 0x0000000141128540
void sub_0000000141418440(unsigned char);   // 0x0000000141418440
void* sub_0000000141419570(void*, void*);   // 0x0000000141419570
void* sub_000000014141AE40(void*);   // 0x000000014141AE40
void sub_000000014141B540(void*, void*);   // 0x000000014141B540
void* sub_000000014141B740(Object_14141B740*, void*, void*);   // 0x000000014141B740
void* sub_000000014141B830(void*, void*);   // 0x000000014141B830
void sub_000000014141C6D0(void*);   // 0x000000014141C6D0
bool sub_000000014141C8E0(void*, void*);   // 0x000000014141C8E0
void* sub_000000014141C990(void*, void*);   // 0x000000014141C990
void* sub_000000014141CC70(void*);   // 0x000000014141CC70
void* sub_000000014141D360(void*);   // 0x000000014141D360
void sub_000000014141D3D0(void*);   // 0x000000014141D3D0
void* sub_000000014141EFE0(void*, void*);   // 0x000000014141EFE0
void* sub_000000014141F2F0(void*, void*, void*);   // 0x000000014141F2F0
void sub_000000014141FD80(Object_14141FD80*, void**);   // 0x000000014141FD80
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
// iblis: differs the types here are placeholders, and the code is the same
}
unsigned char sub_0000000143285460(void*, void*, void*, void*, void*, int, int, void*, Object_143285460_1*, unsigned int);   // 0x0000000143285460
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210
int pmGetRowPitch(unsigned char, int);   // 0x00000001433C83C0
int pmGetImagePitch(unsigned char, int, int);   // 0x00000001433C8410
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141415920
void* sub_0000000141415920(void* pArg1, unsigned char nArg2)
{
    char aLocal1[160];
    sub_0000000140B47CA0(aLocal1, pArg1);
    Object_141415920_4* pLocal2 = 0;
    unsigned char nLocal4;
    Object_141415920 tLocal3;
    sub_0000000140354F20(&tLocal3, aLocal1, Allocator_143E5C680(&nLocal4));
    Object_141415920_1 tLocal5;
    sub_000000014141F2F0(g_000000014AA75628, &tLocal5, &tLocal3);
    void* pLocal6 = &tLocal5;
    FreeBuffer(*(Buffer*)(&tLocal3));
    Object_141415920_2 tLocal7;
    if (sub_000000014141C8E0(pLocal6, sub_000000014141EFE0(g_000000014AA75628, &tLocal7)))
    {
        pLocal2 = (Object_141415920_4*)((Object_141415920_3*)sub_000000014141CC70(pLocal6))->pB8;
        if (!pLocal2->nB8)
        {
            sub_000000014141FD80((Object_14141FD80*)g_000000014AAB1678, (void**)(&pLocal2));
            sub_000000014141FD80((Object_14141FD80*)g_000000014AAB16A8, (void**)(&pLocal2));
        }
        ++pLocal2->nB8;
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp"
        D2_ASSERT_TEXT_MESSAGE((!nArg2 || pLocal2), "!keepInMemory || sprite != nullptr", "Requested sprite with keepInMemory has been cached already without keepInMemory.");
    }
    else
    {
        void* pLocal8 = (Object_141415920_5*)g_000000014AA5AE80 + g_000000014AAB16C8;
        void* pLocal9 = (Object_141415920_5*)g_000000014AA5AE80 + (1 - g_000000014AAB16C8);
        int nLocal10;
        if (sub_000000014141B740((Object_14141B740*)sub_00000001411249E0(pLocal8), sub_0000000141128540(pLocal8), aLocal1) == sub_0000000141128540(pLocal8) && sub_000000014141B740((Object_14141B740*)sub_00000001411249E0(pLocal9), sub_0000000141128540(pLocal9), aLocal1) == sub_0000000141128540(pLocal9))
        {
            nLocal10 = 0;
        }
        else
        {
            nLocal10 = 1;
        }
        unsigned char nLocal11 = *(unsigned char*)((char*)&nLocal10 + 0);
        if (nLocal11)
        {
            LogWrite("SpriteCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp", 265, "Loading %s which has been recently unloaded, VRAM usage %ld, sprite cache target %ld is insufficient!", aLocal1, g_000000014AAB16C0, g_000000014AA5ADD0);
        }
        Object_141415920_6 tLocal12;
        Member_143516DB0_58(&tLocal12);
        unsigned char nLocal13;
        sub_0000000140947140(&nLocal13, aLocal1, (void*)"UI Sprite");
        pLocal2 = (Object_141415920_4*)sub_000000014141AE40(g_000000014AA5ADE0);
        Object_141415920_7 tLocal14;
        void* pLocal15;
        sub_000000014141B540(&tLocal14, sub_000000014141B830(&pLocal15, &pLocal2));
        Object_141415920_9* pLocal16 = (Object_141415920_9*)sub_0000000141419570(&tLocal12, aLocal1);
        if (pLocal16)
        {
            Object_141415920_8* pLocal17 = (Object_141415920_8*)sub_0000000142B782F0();
            void* pLocal18 = pLocal17->p10;
            pLocal2->nB8 = 1;
            sub_00000001404B6580(&pLocal2->n00, aLocal1);
            pLocal2->nBC = pLocal16->n08;
            pLocal2->nC0 = pLocal16->n0C;
            pLocal2->nC4 = pLocal16->n10;
            pLocal2->nC8 = pLocal16->n12;
            pLocal2->nCC = pLocal16->n14;
            pLocal2->nD0 = pLocal16->n06;
            unsigned char nLocal19 = pLocal16->n04;
            int nLocal20 = sub_00000001433C8060(nLocal19);
            int nLocal21 = pLocal16->n08;
            int nLocal22 = bcAlignUp(nLocal21, nLocal20);
            int nLocal23 = sub_00000001433C8210(nLocal19);
            int nLocal24 = pLocal16->n0C;
            int nLocal25 = bcAlignUp(nLocal24, nLocal23);
            Object_141415920_10 tLocal26;
            tLocal26.n00 = nLocal22;
            tLocal26.n04 = nLocal25;
            tLocal26.n08 = 1;
            Object_141415920_11 tLocal27;
            sub_000000014101D820((Object_14101D820*)(&tLocal27));
            ((Class_14101EE10*)(&tLocal27.n40))->operator=(aLocal1);
            tLocal27.n08 = nLocal19;
            *(Object_141415920_12*)(&tLocal27.n14) = *(Object_141415920_12*)(&tLocal26);
            *(Object_141415920_13*)(&tLocal27.n09) = *(Object_141415920_13*)(&pLocal16->n16);
            int nLocal28 = pmGetRowPitch(nLocal19, tLocal26.n00);
            int nLocal29 = bcAlignUp(nLocal28, ((Object_141415920_14*)((Interface_141415920*)pLocal18)->vf15())->n158);
            unsigned int nLocal30 = pmGetImagePitch(nLocal19, nLocal29, tLocal26.n04);
            pLocal2->nD4 = nLocal30;
            g_000000014AAB16C0 = &((char*)g_000000014AAB16C0)[pLocal2->nD4];
            void* pLocal31;
            if (!sub_000000014101F7F0((unsigned char*)((Interface_141415920*)pLocal18)->vf108(&pLocal31, &tLocal27, 0, &pLocal2->pD8)))
            {
                void* pLocal32 = 0;
                sub_000000014141C6D0(&tLocal14);
                ((Tag_140947140*)(&nLocal13))->Tag_140947140::~Tag_140947140();
                ((E_14351A280_120*)(&tLocal12))->E_14351A280_120::~E_14351A280_120();
                return pLocal32;
            }
            pLocal2->nBC *= g_000000014AA5ADD8;
            pLocal2->nC0 *= g_000000014AA5ADD8;
            pLocal2->nD0 *= g_000000014AA5ADD8;
            void* pLocal33 = pLocal2;
            Object_141415920_15 tLocal34;
            unsigned char nLocal35;
            sub_0000000140354F20(&tLocal34, aLocal1, Allocator_143E5C680(&nLocal35));
            ((Object_141415920_16*)sub_000000014141C990(g_000000014AA75628, &tLocal34))->p00 = pLocal33;
            FreeBuffer(*(Buffer*)(&tLocal34));
            Object_141415920_17 tLocal36;
            PrismContext::GetThreadLoadingFrameBundle(pLocal17, &tLocal36);
            void* pLocal37 = ((Object_141415920_18*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal36)))->p00;
            void* pLocal38 = pLocal37;
            void* pLocal39 = sub_0000000141024650((Object_141024650*)(&pLocal17->n348));
            Object_141415920_19 tLocal40;
            tLocal40.n00 = 0;
            tLocal40.n04 = 0;
            tLocal40.n08 = 0;
            void* pLocal41 = sub_000000014141D360(&pLocal16->n20);
            void* pLocal42 = pLocal2->pD8;
            Object_141415920_20* pLocal43 = (Object_141415920_20*)sub_0000000141024630(pLocal38);
            void* pLocal44;
            if (pLocal43)
            {
                pLocal44 = &pLocal43->n20;
            }
            else
            {
                pLocal44 = 0;
            }
            Object_141415920_12 tLocal45;
            tLocal45 = *(Object_141415920_12*)(&tLocal26);
            Object_141415920_12 tLocal46;
            tLocal46 = *(Object_141415920_12*)(&tLocal40);
            sub_0000000143285460(pLocal18, pLocal39, pLocal44, pLocal42, pLocal41, 0, 0, &tLocal46, (Object_143285460_1*)(&tLocal45), 0);
            if (false)
            {
                sub_00000001410153C0(&pLocal38);
            }
            sub_000000014101DBA0(&tLocal36);
            Object_141415920_23 tLocal47;
            sub_000000014101D960((Object_14101D960*)(&tLocal47));
            ((Class_14101EE10*)(&tLocal47.n20))->operator=(aLocal1);
            tLocal47.p00 = pLocal2->pD8;
            void* pLocal48;
            ((Interface_141415920*)pLocal18)->vf111(&pLocal48, &tLocal47, &pLocal2->nE0);
            void* pLocal49;
            ((Interface_141415920*)pLocal18)->vf29(&pLocal49, &((Object_141415920_24*)sub_0000000141024B10(sub_0000000142B78350()))->n260, (void*)(&pLocal2->pE8));
            ((Interface_141415920*)pLocal18)->vf32(pLocal2->pE8, 0, 0, 1, &pLocal2->nE0);
            if (nArg2)
            {
                void* pLocal50 = operator new(24);
                pLocal2->pF0 = pLocal50 ? Member_143516DB0_58(pLocal50) : 0;
                void* pLocal51 = sub_0000000140503BC0(&tLocal12);
                *(Class_140505310*)pLocal2->pF0 = pLocal51;
            }
            sub_000000014141D3D0(&tLocal14);
        }
        else
        {
            LogWrite("SpriteCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp", 374, "File not found \"%s\"", pArg1);
        }
        unsigned char nLocal52 = 0;
        if (g_0000000149E9F0AE)
        {
            nLocal52 = 1;
        }
        sub_0000000141418440(nLocal52);
        sub_000000014141C6D0(&tLocal14);
        ((Tag_140947140*)(&nLocal13))->Tag_140947140::~Tag_140947140();
        ((E_14351A280_120*)(&tLocal12))->E_14351A280_120::~E_14351A280_120();
    }
    return pLocal2;
}
