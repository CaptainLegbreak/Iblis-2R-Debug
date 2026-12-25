// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_1403558F0;
struct Object_140521380;
struct Object_140525A10;
struct Object_140530E30;
struct Object_1405EF310;
struct Streamer;
struct Object_14051D540;
struct Object_14051D540_1;
struct Object_14051D540_2;
struct Object_14051D540_3;
struct Object_14051D540_4;
struct Object_14051D540_5;
struct Object_14051D540_6;
struct Object_14051D540
{
    char _unk0x00[0x1918];
    unsigned char n1918;                // 0x1918
    char _unk0x1919[0x2F];
    unsigned char n1948;                // 0x1948
    char _unk0x1949[0x7];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x382BF];
    void* p39C10;                       // 0x39C10
};
struct Object_14051D540_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x7];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x33];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x107];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x27];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x107];
    unsigned char n328;                 // 0x328
    char _unk0x329[0x27];
};
struct Object_14051D540_2
{
};
struct Object_14051D540_3
{
    void* _unk0x00[2];
};
struct Object_14051D540_4
{
};
struct Object_14051D540_5
{
    void* _unk0x00[2];
};
struct Object_14051D540_6
{
    void* _unk0x00[4];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000145C2158F[];   // 0x0000000145C2158F
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_0000000140505160(void*);   // 0x0000000140505160
void* sub_0000000140507350(void*);   // 0x0000000140507350
void* sub_0000000140520A30(void*);   // 0x0000000140520A30
void sub_0000000140521380(Object_140521380*);   // 0x0000000140521380
void sub_0000000140521AB0(void*);   // 0x0000000140521AB0
void sub_0000000140525A10(void*, Object_140525A10*);   // 0x0000000140525A10
void sub_0000000140528E40(void*, void*);   // 0x0000000140528E40
void sub_0000000140529060(void*, void*);   // 0x0000000140529060
void sub_00000001405290B0(void*, void*);   // 0x00000001405290B0
void* sub_000000014052DB20(void*, void*, void*, void*);   // 0x000000014052DB20
void* sub_000000014052F320(void*);   // 0x000000014052F320
void sub_0000000140530E30(Object_140530E30*);   // 0x0000000140530E30
void* sub_0000000140533BC0(void*, void*);   // 0x0000000140533BC0
void sub_00000001405354E0(void*, void*);   // 0x00000001405354E0
void* sub_0000000140535610(void*);   // 0x0000000140535610
void sub_00000001405EF310(Object_1405EF310*);   // 0x00000001405EF310
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x000000014051D540
void sub_000000014051D540(Object_14051D540* pArg1)
{
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n1948, "!m_initialized", "Controller manager is being initialized more than once.");
    Object_14051D540_1 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
    tLocal1.n14 = 0;
    tLocal1.n18 = -1;
    tLocal1.n1C = -1;
    tLocal1.n20 = 0;
    tLocal1.n24 = -1;
    tLocal1.n28 = -1;
    sub_000000014052F320(&tLocal1.n2C);
    sub_000000014052F320(&tLocal1.n34);
    tLocal1.n3C = -1;
    tLocal1.n40 = -1;
    tLocal1.n44 = 0;
    tLocal1.n48 = 0;
    tLocal1.n4C = 0;
    tLocal1.n50 = 0;
    __stosb((unsigned char*)(&tLocal1.n54), 0, 12);
    sub_0000000140535610(&tLocal1.n60);
    tLocal1.n68 = 0;
    tLocal1.n6C = 0;
    tLocal1.n6D = 0;
    sub_0000000140535610(&tLocal1.n70);
    tLocal1.n78 = 0;
    sub_0000000140535610(&tLocal1.n80);
    tLocal1.n88 = 0;
    sub_0000000140520A30(&tLocal1.n8C);
    void* pLocal2 = &pArg1->n1950;
    sub_00000001405354E0(pLocal2, &tLocal1);
    sub_0000000140530E30((Object_140530E30*)(&tLocal1));
    sub_0000000140521380((Object_140521380*)pArg1);
    sub_0000000140521AB0(pArg1);
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1.nF0), (void*)"data/hd/global/excel/controllersettings.json");
    Object_14051D540_2 tLocal3 = {};
    sub_0000000140529060(&tLocal1.n1F8, &tLocal3);
    void* pLocal4 = sub_00000001419855E0();
    Object_14051D540_3 tLocal5;
    sub_0000000141985900((Streamer*)pLocal4, &tLocal5, &tLocal1.nF0, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal5));
    ((Object_141321170_1404270D0*)(&tLocal1.nF0))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1.n220), (void*)"data/hd/global/excel/controllerskillsettings.json");
    Object_14051D540_4 tLocal6 = {};
    sub_00000001405290B0(&tLocal1.n328, &tLocal6);
    void* pLocal7 = sub_00000001419855E0();
    Object_14051D540_5 tLocal8;
    sub_0000000141985900((Streamer*)pLocal7, &tLocal8, &tLocal1.n220, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal8));
    ((Object_141321170_1404270D0*)(&tLocal1.n220))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_00000001405EF310((Object_1405EF310*)(&pArg1->n1918));
    void* pLocal9 = sub_0000000140507350(sub_0000000140A2E750());
    Object_14051D540_6 tLocal11;
    void* pLocal10 = &tLocal11;
    void* pLocal12 = pArg1;
    void* pLocal13 = (void*)sub_0000000140525A10;
    sub_0000000140528E40(&tLocal1.nC0, sub_000000014052DB20(pLocal10, &pLocal13, &pLocal12, g_0000000145C2158F));
    pArg1->p39C10 = sub_0000000140533BC0(pLocal9, &tLocal1.nC0);
    sub_0000000140505160(&tLocal1.nC0);
    pArg1->n1948 = 1;
}
