// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001431C8790(D2AssertSite*, const char*, ...);   // 0x00000001431C8790
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001431C8790(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1414CBAE0;
struct Object_1431C6250;
struct Object_1431C6250_1;
struct Object_1431C46F0;
struct Object_1431C46F0_1;
struct Object_1431C46F0_2;
struct Object_1431C46F0_3;
struct Object_1431C46F0_4;
struct Object_1431C46F0_5;
struct Object_1431C46F0_6;
struct Object_1431C46F0_7;
struct Object_1431C46F0_8;
struct Object_1431C46F0_9;
struct Object_1431C46F0_10;
struct Object_1431C46F0_11;
struct Object_1431C46F0_12;
struct Object_1431C46F0_13;
struct Object_1431C46F0_14;
struct Object_1431C46F0_15;
struct Object_1431C46F0_16;
struct Object_1431C46F0_17;
struct Object_1431C46F0_18;
struct Object_1431C46F0_19;
struct Object_1431C46F0_20;
struct Object_1431C46F0_21;
struct Object_1431C46F0_22;
struct Object_1431C46F0_23;
struct Object_1431C46F0_24;
struct Object_1431C46F0_25;
struct Object_1431C46F0_26;
struct Object_1431C46F0_27;
struct Object_1431C46F0_28;
struct Object_1431C46F0_29;
struct Object_1431C46F0_30;
struct Object_1431C46F0_31;
struct Object_1431C46F0_32;
struct Object_1431C46F0_33;
struct Object_1431C46F0_34;
struct Object_1431C46F0_35;
struct Object_1431C46F0_36;
struct Object_1431C46F0_37;
struct Object_1431C46F0_38;
struct Object_1431C46F0_39;
struct Object_1431C46F0_40;
struct Object_1431C46F0_41;
struct Object_1431C46F0_42;
struct Object_1431C46F0_43;
struct Object_1431C46F0_44;
struct Object_1431C46F0_45;
struct Object_1431C46F0_46;
struct Object_1431C46F0_47;
struct Object_1431C46F0_48;
struct Object_1431C46F0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};
struct Object_1431C46F0_1
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_2
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x28];
    unsigned char n89;                  // 0x89
    char _unk0x8A[0x2];
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    unsigned char n95;                  // 0x95
    unsigned char n96;                  // 0x96
    char _unk0x97[0x155];
    float f1EC;                         // 0x1EC
    char _unk0x1F0[0x10];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x1];
    unsigned char n202;                 // 0x202
    char _unk0x203[0x5];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    unsigned char n221;                 // 0x221
    char _unk0x222[0x6];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                 // 0x230
    unsigned char n231;                 // 0x231
    char _unk0x232[0x6];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                 // 0x240
    unsigned char n241;                 // 0x241
    char _unk0x242[0x6];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x7];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                 // 0x268
    unsigned char n269;                 // 0x269
    char _unk0x26A[0x22];
    float f28C;                         // 0x28C
    unsigned char n290;                 // 0x290
    char _unk0x291[0x9];
    unsigned char n29A;                 // 0x29A
    unsigned char n29B;                 // 0x29B
    unsigned char n29C;                 // 0x29C
    unsigned char n29D;                 // 0x29D
    unsigned char n29E;                 // 0x29E
    char _unk0x29F[0x1];
    float f2A0;                         // 0x2A0
};
struct Object_1431C46F0_3
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_4
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_5
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_6
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_7
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_8
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_9
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_10
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_11
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_12
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_13
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_14
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_15
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_16
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_17
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_18
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_19
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_20
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_21
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_22
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_23
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_24
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_25
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_26
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_27
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_28
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_29
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_30
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_31
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_32
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_33
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_34
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_35
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_36
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_37
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_38
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_39
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_40
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_41
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_42
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_43
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_44
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_45
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_46
{
    int n00;                            // 0x00
};
struct Object_1431C46F0_47
{
    void* p00;                          // 0x00
};
struct Object_1431C46F0_48
{
    int n00;                            // 0x00
};
struct Interface_1431C46F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*, void*);
};

struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
extern unsigned char g_000000014B079536;   // 0x000000014B079536
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
void* sub_0000000141C74450(void*);   // 0x0000000141C74450
void* sub_0000000142129E50(void*, void*);   // 0x0000000142129E50
void* sub_0000000142129EF0(void*, void*, void*);   // 0x0000000142129EF0
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* sub_0000000142E0C5C0(void*);   // 0x0000000142E0C5C0
void* sub_00000001431660E0(void*);   // 0x00000001431660E0
void* sub_0000000143166140(void*);   // 0x0000000143166140
void* sub_0000000143166160(void*);   // 0x0000000143166160
void* sub_00000001431661C0(void*);   // 0x00000001431661C0
void* sub_00000001431661E0(void*);   // 0x00000001431661E0
void* sub_0000000143166240(void*);   // 0x0000000143166240
void* sub_0000000143166260(void*);   // 0x0000000143166260
void* sub_0000000143166280(void*);   // 0x0000000143166280
void* sub_00000001431662A0(void*);   // 0x00000001431662A0
void* sub_00000001431662E0(void*);   // 0x00000001431662E0
void* sub_0000000143166300(void*);   // 0x0000000143166300
void* sub_0000000143166320(void*);   // 0x0000000143166320
void* sub_0000000143166340(void*);   // 0x0000000143166340
void* sub_0000000143166360(void*);   // 0x0000000143166360
void* sub_00000001431663A0(void*);   // 0x00000001431663A0
void* sub_00000001431663C0(void*);   // 0x00000001431663C0
void* sub_00000001431663E0(void*);   // 0x00000001431663E0
void* sub_0000000143166400(void*);   // 0x0000000143166400
void* sub_0000000143166420(void*);   // 0x0000000143166420
void* sub_0000000143166440(void*);   // 0x0000000143166440
void* sub_0000000143166460(void*);   // 0x0000000143166460
void* sub_00000001431664C0(void*);   // 0x00000001431664C0
void* sub_0000000143166520(void*);   // 0x0000000143166520
void* sub_0000000143166540(void*);   // 0x0000000143166540
void* sub_0000000143166560(void*);   // 0x0000000143166560
void* sub_00000001431665A0(void*);   // 0x00000001431665A0
void* sub_00000001431665C0(void*);   // 0x00000001431665C0
void* sub_00000001431665E0(void*);   // 0x00000001431665E0
void* sub_0000000143166600(void*);   // 0x0000000143166600
void* sub_0000000143166B40(void*);   // 0x0000000143166B40
void* sub_0000000143166B60(void*);   // 0x0000000143166B60
void* SID_MeshSampling(void*);   // 0x0000000143166BC0
void* sub_0000000143166F00(void*);   // 0x0000000143166F00
void* sub_0000000143166F20(void*);   // 0x0000000143166F20
void* sub_0000000143166F40(void*);   // 0x0000000143166F40
void* sub_0000000143166F60(void*);   // 0x0000000143166F60
void* sub_0000000143166FC0(void*);   // 0x0000000143166FC0
void* sub_0000000143167000(void*);   // 0x0000000143167000
void* sub_0000000143167020(void*);   // 0x0000000143167020
void* sub_0000000143167040(void*);   // 0x0000000143167040
void* sub_0000000143167060(void*);   // 0x0000000143167060
void* sub_0000000143167200(void*);   // 0x0000000143167200
namespace PopcornBatchKey { 
void Configure(void*, void*, void*);   // 0x0000000143170670
}
bool sub_000000014317B8D0(void*, int);   // 0x000000014317B8D0
float sub_000000014317BA30(void*, int);   // 0x000000014317BA30
bool sub_000000014317BB90(void*, int);   // 0x000000014317BB90
void* sub_0000000143180CD0(void*, void*, int);   // 0x0000000143180CD0
void sub_00000001431C6250(Object_1431C6250_1*, Object_1431C6250*);   // 0x00000001431C6250
bool sub_00000001431C8640(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001431C8640
// iblis: differs the variables are handed on by their address
bool sub_00000001431C8EC0(void*, int, unsigned char);   // 0x00000001431C8EC0
// iblis: differs the caller takes one byte
void* sub_00000001431CA200(void*, unsigned short);   // 0x00000001431CA200
void* sub_00000001446CF700(void*);   // 0x00000001446CF700
void* sub_00000001446CF720(void*);   // 0x00000001446CF720
void* sub_00000001446CF760(void*);   // 0x00000001446CF760
void* sub_00000001446CF780(void*);   // 0x00000001446CF780
void* sub_00000001446CFE80(void*);   // 0x00000001446CFE80
void* sub_00000001446CFF60(void*);   // 0x00000001446CFF60
void* sub_00000001446CFF80(void*);   // 0x00000001446CFF80

// 0x00000001431C46F0
void sub_00000001431C46F0(Object_1431C46F0_2* pArg1, Object_1431C46F0* pArg2, void* pArg3)
{
    PopcornBatchKey::Configure(pArg1, pArg2, pArg3);
    void* pLocal1 = pArg2->p20;
    int nLocal3;
    void* pLocal2 = sub_0000000143166520(&nLocal3);
    int nLocal4;
    sub_0000000142129EF0(pLocal1, &nLocal4, pLocal2);
    int nLocal6;
    int nLocal5 = ((Object_1431C46F0_1*)sub_00000001446CF700(&nLocal6))->n00;
    void* pLocal7 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal7, nLocal5) && sub_0000000141A459A0(&nLocal4))
    {
        sub_00000001431CA200(&pArg1->n200, 8);
        int nLocal9;
        int nLocal8 = ((Object_1431C46F0_3*)sub_00000001446CF720(&nLocal9))->n00;
        void* pLocal10 = pArg2->p20;
        void* pLocal11;
        sub_00000001414C4660(&pArg1->n258, sub_0000000143180CD0(&pLocal11, pLocal10, nLocal8));
        ((SharedRef_140E89FC0*)(&pLocal11))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        int nLocal13;
        int nLocal12 = ((Object_1431C46F0_4*)sub_0000000143166540(&nLocal13))->n00;
        void* pLocal14 = pArg2->p20;
        pArg1->n268 = (unsigned char)sub_000000014317BB90(pLocal14, nLocal12);
        int nLocal16;
        int nLocal15 = ((Object_1431C46F0_5*)sub_0000000143166560(&nLocal16))->n00;
        void* pLocal17 = pArg2->p20;
        pArg1->n89 = (unsigned char)sub_000000014317B8D0(pLocal17, nLocal15);
    }
    void* pLocal18 = pArg2->p20;
    int nLocal20;
    void* pLocal19 = sub_00000001431665E0(&nLocal20);
    int nLocal21;
    sub_0000000142129EF0(pLocal18, &nLocal21, pLocal19);
    int nLocal23;
    int nLocal22 = ((Object_1431C46F0_6*)sub_00000001431665A0(&nLocal23))->n00;
    void* pLocal24 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal24, nLocal22) && sub_0000000141A459A0(&nLocal21))
    {
        sub_00000001431CA200(&pArg1->n200, 16);
        int nLocal26;
        int nLocal25 = ((Object_1431C46F0_7*)sub_00000001431665C0(&nLocal26))->n00;
        void* pLocal27 = pArg2->p20;
        void* pLocal28;
        sub_00000001414C4660(&pArg1->n260, sub_0000000143180CD0(&pLocal28, pLocal27, nLocal25));
        ((SharedRef_140E89FC0*)(&pLocal28))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        int nLocal30;
        int nLocal29 = ((Object_1431C46F0_8*)sub_0000000143166600(&nLocal30))->n00;
        void* pLocal31 = pArg2->p20;
        pArg1->n269 = (unsigned char)sub_000000014317BB90(pLocal31, nLocal29);
    }
    int nLocal33;
    int nLocal32 = ((Object_1431C46F0_9*)sub_00000001446CF780(&nLocal33))->n00;
    void* pLocal34 = pArg2->p20;
    float fLocal35 = sub_000000014317BA30(pLocal34, nLocal32);
    pArg1->f28C = 0.0f;
    int nLocal37;
    int nLocal36 = ((Object_1431C46F0_10*)sub_00000001446CF760(&nLocal37))->n00;
    void* pLocal38 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal38, nLocal36) && fLocal35 > 0.0f)
    {
        pArg1->f28C = 1.0f / fLocal35;
        sub_00000001431CA200(&pArg1->n200, 32);
    }
    int nLocal40;
    int nLocal39 = ((Object_1431C46F0_11*)sub_0000000143166140(&nLocal40))->n00;
    void* pLocal41 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal41, nLocal39))
    {
        sub_00000001431CA200(&pArg1->n200, 1);
        int nLocal43;
        int nLocal42 = ((Object_1431C46F0_12*)sub_0000000143166160(&nLocal43))->n00;
        void* pLocal44 = pArg2->p20;
        void* pLocal45;
        sub_00000001414C4660(&pArg1->n208, sub_0000000143180CD0(&pLocal45, pLocal44, nLocal42));
        ((SharedRef_140E89FC0*)(&pLocal45))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        int nLocal47;
        int nLocal46 = ((Object_1431C46F0_13*)sub_00000001431661E0(&nLocal47))->n00;
        void* pLocal48 = pArg2->p20;
        void* pLocal49;
        sub_00000001414C4660(&pArg1->n218, sub_0000000143180CD0(&pLocal49, pLocal48, nLocal46));
        ((SharedRef_140E89FC0*)(&pLocal49))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        int nLocal51;
        int nLocal50 = ((Object_1431C46F0_14*)sub_0000000143166240(&nLocal51))->n00;
        void* pLocal52 = pArg2->p20;
        pArg1->n221 = (unsigned char)sub_000000014317BB90(pLocal52, nLocal50);
        int nLocal54;
        int nLocal53 = ((Object_1431C46F0_15*)sub_00000001431661C0(&nLocal54))->n00;
        void* pLocal55 = pArg2->p20;
        pArg1->n210 = (unsigned char)sub_00000001431C8EC0(pLocal55, nLocal53, 1);
        int nLocal57;
        int nLocal56 = ((Object_1431C46F0_16*)sub_0000000143166260(&nLocal57))->n00;
        void* pLocal58 = pArg2->p20;
        pArg1->n220 = (unsigned char)sub_00000001431C8EC0(pLocal58, nLocal56, 1);
    }
    int nLocal60;
    int nLocal59 = ((Object_1431C46F0_17*)sub_0000000143166280(&nLocal60))->n00;
    void* pLocal61 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal61, nLocal59))
    {
        sub_00000001431CA200(&pArg1->n200, 64);
        int nLocal63;
        int nLocal62 = ((Object_1431C46F0_18*)sub_00000001431662A0(&nLocal63))->n00;
        void* pLocal64 = pArg2->p20;
        void* pLocal65;
        sub_00000001414C4660(&pArg1->n228, sub_0000000143180CD0(&pLocal65, pLocal64, nLocal62));
        ((SharedRef_140E89FC0*)(&pLocal65))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        int nLocal67;
        int nLocal66 = ((Object_1431C46F0_19*)sub_00000001431662E0(&nLocal67))->n00;
        void* pLocal68 = pArg2->p20;
        pArg1->n230 = (unsigned char)sub_000000014317BB90(pLocal68, nLocal66);
        int nLocal70;
        int nLocal69 = ((Object_1431C46F0_20*)sub_0000000143166300(&nLocal70))->n00;
        void* pLocal71 = pArg2->p20;
        pArg1->n29A = (unsigned char)sub_000000014317B8D0(pLocal71, nLocal69);
        int nLocal73;
        int nLocal72 = ((Object_1431C46F0_21*)sub_0000000143166320(&nLocal73))->n00;
        void* pLocal74 = pArg2->p20;
        pArg1->n231 = (unsigned char)sub_00000001431C8EC0(pLocal74, nLocal72, 1);
    }
    int nLocal76;
    int nLocal75 = ((Object_1431C46F0_22*)sub_0000000143166340(&nLocal76))->n00;
    void* pLocal77 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal77, nLocal75))
    {
        sub_00000001431CA200(&pArg1->n200, 128);
        int nLocal79;
        int nLocal78 = ((Object_1431C46F0_23*)sub_0000000143166360(&nLocal79))->n00;
        void* pLocal80 = pArg2->p20;
        void* pLocal81;
        sub_00000001414C4660(&pArg1->n238, sub_0000000143180CD0(&pLocal81, pLocal80, nLocal78));
        ((SharedRef_140E89FC0*)(&pLocal81))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        int nLocal83;
        int nLocal82 = ((Object_1431C46F0_24*)sub_00000001431663A0(&nLocal83))->n00;
        void* pLocal84 = pArg2->p20;
        pArg1->n240 = (unsigned char)sub_000000014317BB90(pLocal84, nLocal82);
        int nLocal86;
        int nLocal85 = ((Object_1431C46F0_25*)sub_00000001431663C0(&nLocal86))->n00;
        void* pLocal87 = pArg2->p20;
        pArg1->n29B = (unsigned char)sub_000000014317B8D0(pLocal87, nLocal85);
        int nLocal89;
        int nLocal88 = ((Object_1431C46F0_26*)sub_00000001431663E0(&nLocal89))->n00;
        void* pLocal90 = pArg2->p20;
        pArg1->n29C = (unsigned char)sub_000000014317B8D0(pLocal90, nLocal88);
        int nLocal92;
        int nLocal91 = ((Object_1431C46F0_27*)sub_0000000143166400(&nLocal92))->n00;
        void* pLocal93 = pArg2->p20;
        pArg1->n29D = (unsigned char)sub_000000014317B8D0(pLocal93, nLocal91);
        int nLocal95;
        int nLocal94 = ((Object_1431C46F0_28*)sub_0000000143166420(&nLocal95))->n00;
        void* pLocal96 = pArg2->p20;
        pArg1->n241 = (unsigned char)sub_00000001431C8EC0(pLocal96, nLocal94, 1);
    }
    int nLocal98;
    int nLocal97 = ((Object_1431C46F0_29*)sub_0000000143166440(&nLocal98))->n00;
    void* pLocal99 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal99, nLocal97))
    {
        sub_00000001431CA200(&pArg1->n200, 256);
        int nLocal101;
        int nLocal100 = ((Object_1431C46F0_30*)sub_0000000143166460(&nLocal101))->n00;
        void* pLocal102 = pArg2->p20;
        void* pLocal103;
        sub_00000001414C4660(&pArg1->n248, sub_0000000143180CD0(&pLocal103, pLocal102, nLocal100));
        ((SharedRef_140E89FC0*)(&pLocal103))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        int nLocal105;
        int nLocal104 = ((Object_1431C46F0_31*)sub_00000001431664C0(&nLocal105))->n00;
        void* pLocal106 = pArg2->p20;
        void* pLocal107;
        sub_00000001414C4660(&pArg1->n250, sub_0000000143180CD0(&pLocal107, pLocal106, nLocal104));
        ((SharedRef_140E89FC0*)(&pLocal107))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    }
    void* pLocal108 = pArg2->p20;
    int nLocal110;
    void* pLocal109 = sub_00000001431660E0(&nLocal110);
    void* pLocal111 = sub_0000000142129E50(pLocal108, pLocal109);
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp"
    D2_ASSERT_TEXT_MESSAGE((pLocal111 || false), "false", "The popcorn uber shader has a mandatory color field.  An effect is being loaded that does not have a color input, which is unexpected.  " "Either the effect is invalid or the Diablo_Uber material has been changed without updating the runtime.");
    int nLocal113;
    int nLocal112 = ((Object_1431C46F0_32*)sub_00000001446CFE80(&nLocal113))->n00;
    void* pLocal114 = pArg2->p20;
    void* pLocal115;
    sub_00000001414C4660(&pArg1->n290, sub_0000000143180CD0(&pLocal115, pLocal114, nLocal112));
    ((SharedRef_140E89FC0*)(&pLocal115))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal117;
    int nLocal116 = ((Object_1431C46F0_33*)sub_0000000143166F00(&nLocal117))->n00;
    void* pLocal118 = pArg2->p20;
    void* pLocal121;
    int nLocal119;
    int nLocal120;
    if (sub_000000014317B8D0(pLocal118, nLocal116) || (nLocal119 = ((Object_1431C46F0_34*)sub_0000000143166F20(&nLocal120))->n00, pLocal121 = pArg2->p20, sub_000000014317B8D0(pLocal121, nLocal119)))
    {
        sub_00000001431CA200(&pArg1->n200, 0x2000);
    }
    int nLocal123;
    int nLocal122 = ((Object_1431C46F0_35*)sub_00000001446CFF60(&nLocal123))->n00;
    void* pLocal124 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal124, nLocal122))
    {
        int nLocal126;
        int nLocal125 = ((Object_1431C46F0_36*)sub_00000001446CFF80(&nLocal126))->n00;
        void* pLocal127 = pArg2->p20;
        pArg1->f8C = sub_000000014317BA30(pLocal127, nLocal125);
    }
    int nLocal129;
    int nLocal128 = ((Object_1431C46F0_37*)sub_0000000143166FC0(&nLocal129))->n00;
    void* pLocal130 = pArg2->p20;
    pArg1->f1EC = sub_000000014317BA30(pLocal130, nLocal128);
    int nLocal132;
    int nLocal131 = ((Object_1431C46F0_38*)sub_0000000143167000(&nLocal132))->n00;
    void* pLocal133 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal133, nLocal131))
    {
        pArg1->n94 = 1;
        int nLocal135;
        int nLocal134 = ((Object_1431C46F0_39*)sub_0000000143167020(&nLocal135))->n00;
        void* pLocal136 = pArg2->p20;
        pArg1->f90 = sub_000000014317BA30(pLocal136, nLocal134);
    }
    int nLocal138;
    int nLocal137 = ((Object_1431C46F0_40*)sub_0000000143166B40(&nLocal138))->n00;
    void* pLocal139 = pArg2->p20;
    void* pLocal142;
    int nLocal141;
    int nLocal140;
    if (sub_000000014317B8D0(pLocal139, nLocal137) && (sub_00000001431CA200(&pArg1->n200, 0x800), nLocal140 = ((Object_1431C46F0_41*)sub_0000000143166B60(&nLocal141))->n00, pLocal142 = pArg2->p20, sub_000000014317B8D0(pLocal142, nLocal140)))
    {
        sub_00000001431CA200(&pArg1->n200, 0x1000);
    }
    pArg1->n60 = 0;
    int nLocal144;
    int nLocal143 = ((Object_1431C46F0_42*)sub_0000000143166F40(&nLocal144))->n00;
    void* pLocal145 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal145, nLocal143))
    {
        pArg1->n60 = 2;
    }
    int nLocal147;
    int nLocal146 = ((Object_1431C46F0_43*)sub_0000000143166F60(&nLocal147))->n00;
    void* pLocal148 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal148, nLocal146))
    {
        pArg1->n95 = 1;
    }
    int nLocal150;
    int nLocal149 = ((Object_1431C46F0_44*)sub_0000000143167040(&nLocal150))->n00;
    void* pLocal151 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal151, nLocal149))
    {
        sub_00000001431CA200(&pArg1->n200, 0x8000);
        pArg1->n29E = 1;
        int nLocal153;
        int nLocal152 = ((Object_1431C46F0_45*)sub_0000000143167060(&nLocal153))->n00;
        void* pLocal154 = pArg2->p20;
        pArg1->f2A0 = sub_000000014317BA30(pLocal154, nLocal152);
    }
    int nLocal156;
    int nLocal155 = ((Object_1431C46F0_46*)sub_0000000143167200(&nLocal156))->n00;
    void* pLocal157 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal157, nLocal155))
    {
        pArg1->n96 = 1;
    }
    void* pLocal158 = c_str(sub_0000000141119B50(((Object_1431C46F0_47*)sub_0000000142E0C020(sub_0000000141C74450(pArg3)))->p00));
    void* pLocal159 = sub_00000001414CBAE0((Object_1414CBAE0*)sub_0000000142E0C5C0(pArg3));
    int nLocal161;
    int nLocal160 = ((Object_1431C46F0_48*)SID_MeshSampling(&nLocal161))->n00;
    void* pLocal162 = pArg2->p20;
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp"
    BC_ASSERT_WITH(!sub_000000014317B8D0(pLocal162, nLocal160), "PopcornPropertyGetBool(renderer.m_Declaration, SID_MeshSampling()) == false", "\"Mesh sampling is no longer supported!\"", sub_00000001431C8640, "Mesh sampling is no longer supported!", &pLocal158, &pLocal159);
    switch (pArg2->n10)
    {
    case 0:
    case 1:
        pArg1->n202 = 0;
        sub_00000001431C6250((Object_1431C6250_1*)pArg1, (Object_1431C6250*)pArg2);
        break;
    case 2:
        pArg1->n202 = 1;
        ((Interface_1431C46F0*)pArg1)->vf7(pArg2, pArg3);
        break;
    default:
        do
        {
            if (!g_000000014B079536 && true)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp", (void*)"PopcornUberBatchKey::Configure", 263, (void*)"false", (void*)"false", (void*)"false"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B079536 = 1;
                }
            }
        } while (false);
    }
    ((Interface_1431C46F0*)pArg1)->vf4();
}
