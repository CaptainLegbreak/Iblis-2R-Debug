// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_14044D980;
struct Object_1410249B0;
struct Object_142D0AF60_2;
struct Object_142D32CB0;
struct Object_142D32CB0_1;
struct Object_142D391A0;
struct Object_142D482C0_1;
struct Streamer;
struct Object_142D0B4F0;
struct Object_142D0B4F0_1;
struct Object_142D0B4F0_2;
struct Object_142D0B4F0_3;
struct Object_142D0B4F0_4;
struct Object_142D0B4F0_5;
struct Object_142D0B4F0_6;
struct Object_142D0B4F0_7;
struct Object_142D0B4F0_8;
struct Object_142D0B4F0_9;
struct Object_142D0B4F0_10;
struct Object_142D0B4F0_11;
struct Object_142D0B4F0_12;
struct alignas(8) Object_142D0B4F0
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[11];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[19];
    unsigned char n128;                 // 0x128
    unsigned char _unk0x129;
    unsigned short _unk0x12A;
    int _unk0x12C;
    void* _unk0x130[23];
    unsigned char n1E8;                 // 0x1E8
    unsigned char _unk0x1E9;
    unsigned short _unk0x1EA;
    int _unk0x1EC;
    void* _unk0x1F0[23];
    unsigned char n2A8;                 // 0x2A8
    unsigned char _unk0x2A9;
    unsigned short _unk0x2AA;
    int _unk0x2AC;
    void* _unk0x2B0[23];
    unsigned char n368;                 // 0x368
    unsigned char _unk0x369;
    unsigned short _unk0x36A;
    int _unk0x36C;
    void* _unk0x370[37];
    unsigned char n498;                 // 0x498
    unsigned char _unk0x499;
    unsigned short _unk0x49A;
    int _unk0x49C;
    void* _unk0x4A0[37];
    unsigned char n5C8;                 // 0x5C8
    unsigned char _unk0x5C9;
    unsigned short _unk0x5CA;
    int _unk0x5CC;
    void* _unk0x5D0[805];
};
struct Object_142D0B4F0_1
{
    char n00;                           // 0x00
};
struct Object_142D0B4F0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xB7];
    float f2E0;                         // 0x2E0
    float f2E4;                         // 0x2E4
    float f2E8;                         // 0x2E8
    int n2EC;                           // 0x2EC
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x44F];
    unsigned char n740;                 // 0x740
    char _unk0x741[0xFBA7];
    unsigned char n102E8;               // 0x102E8
};
struct Object_142D0B4F0_3
{
    char _unk0x00[0x2E];
    unsigned char n2E;                  // 0x2E
};
struct Object_142D0B4F0_4
{
    void* p00;                          // 0x00
};
struct Object_142D0B4F0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D0B4F0_6
{
    void* p00;                          // 0x00
};
struct Object_142D0B4F0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D0B4F0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D0B4F0_9
{
    void* p00;                          // 0x00
};
struct Object_142D0B4F0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0B4F0_11
{
    void* _unk0x00[2];
};
struct Object_142D0B4F0_12
{
    void* _unk0x00[2];
};

struct Object_14086E1E0
{
    ~Object_14086E1E0();   // 0x0000000142D3A900
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
bool sub_00000001403D57F0(void**, void*);   // 0x00000001403D57F0
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
int sub_000000014044D980(Object_14044D980*);   // 0x000000014044D980
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_0000000140531860(void**, int);   // 0x0000000140531860
float sub_0000000140533620(void*);   // 0x0000000140533620
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_0000000140608690(void*, void*);   // 0x0000000140608690
int sub_00000001408FD230(void*);   // 0x00000001408FD230
void* sub_00000001408FEE00(void*, void*);   // 0x00000001408FEE00
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_0000000140FA5080(void*, void*);   // 0x0000000140FA5080
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014106F530();   // 0x000000014106F530
void sub_000000014144BCE0(void*, void*, void*, int);   // 0x000000014144BCE0
void Populate(void*, void*, void*);   // 0x0000000141702A00
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142D0AF60(void*, Object_142D0AF60_2*);   // 0x0000000142D0AF60
void* sub_0000000142D15060(void*, void*);   // 0x0000000142D15060
void sub_0000000142D1B4E0(void*, void*, void*, int);   // 0x0000000142D1B4E0
void sub_0000000142D1B6B0(void*, void*, void*, int);   // 0x0000000142D1B6B0
void* sub_0000000142D2F130(void*);   // 0x0000000142D2F130
void* sub_0000000142D32CB0(Object_142D32CB0_1*, void*, Object_142D32CB0*, unsigned char);   // 0x0000000142D32CB0
void* sub_0000000142D391A0(Object_142D391A0*);   // 0x0000000142D391A0
void* sub_0000000142D45B60(void*);   // 0x0000000142D45B60
void* sub_0000000142D45CA0(void*);   // 0x0000000142D45CA0
void sub_0000000142D46D20(void*, void*);   // 0x0000000142D46D20
void sub_0000000142D482C0(Object_142D482C0_1*, void*);   // 0x0000000142D482C0
void* sub_0000000142D4A290(void*);   // 0x0000000142D4A290
void* sub_0000000142D4A320(void*);   // 0x0000000142D4A320
void* sub_0000000142FD58E0(void*, void*);   // 0x0000000142FD58E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

bool sub_0000000142D16ED0(void*, void*, void*, void*, void*);   // 0x0000000142D16ED0
// iblis: differs what a check hands on is known by its address here

// 0x0000000142D0B4F0
bool sub_0000000142D0B4F0(void* pArg1, void* pArg2, Object_142D0B4F0_2* pArg3)
{
    Object_142D0B4F0 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1.n28), 0, (void*)1024, 0);
    void* pLocal2 = pArg2;
    void* pLocal3 = sub_000000014054A7C0(sub_000000014049A420(pArg1));
    void* pLocal4 = sub_000000014049AB90(sub_000000014049A420(pArg1));
    if (!LoadDocument((FJSONUtils*)(&tLocal1.n28), pLocal4, pLocal3, pLocal2))
    {
        LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 199, "Failed to open %s.", pArg2);
        unsigned char nLocal5 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal1.n28));
        return *(bool*)&nLocal5;
    }
    sub_0000000140339760(&tLocal1.n88);
    sub_0000000142D1B4E0(&tLocal1.n28, (void*)"name", &tLocal1.n88, 0);
    if (sub_00000001403975D0(&tLocal1.n88) || ((Object_142D0B4F0_1*)sub_000000014033AC50(&tLocal1.n88, 0))->n00 == 48)
    {
        LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 208, "Failed to get a valid name for the biome %s.", pArg2);
        sub_00000001408FEE00(&tLocal1.n88, pArg2);
    }
    sub_0000000140FA5080(&pArg3->n00, &tLocal1.n88);
    void* aLocal7[] = { (void*)"terrainDataLow", (void*)"terrainDataMed", (void*)"terrainDataHigh", (void*)"terrainDataUltra" };
    void* pLocal6 = aLocal7[(unsigned int)((Object_142D0B4F0_3*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->n2E];
    void* pLocal8;
    sub_000000014035CE50(&tLocal1.n28, &pLocal8, pLocal6);
    void* pLocal9 = &pLocal8;
    void* pLocal11;
    void* pLocal10 = &pLocal11;
    void* pLocal12;
    if (sub_0000000140357070(pLocal9, ((Object_142D0B4F0_4*)sub_00000001403541B0((void**)pLocal10, (void**)View((Object_14035E5A0*)(&tLocal1.n28), &pLocal12)))->p00))
    {
        void* pLocal13 = &((Object_142D0B4F0_5*)sub_00000001403574D0(pLocal9))->n10;
        void* pLocal14;
        sub_00000001410370F0(pLocal13, &pLocal14);
        void* pLocal15;
        sub_0000000141037060(&pLocal14, &pLocal15, (void*)"terrainLayers");
        void* pLocal16;
        if (sub_00000001403D57F0(&pLocal15, ((Object_142D0B4F0_6*)sub_00000001410371E0(&pLocal14, &pLocal16))->p00) || !sub_00000001403DC950((Object_1403DC950*)(&((Object_142D0B4F0_7*)sub_00000001403574B0(&pLocal15))->n10)))
        {
            LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 233, "Failed to parse terrain layers from %s.", pArg2);
            unsigned char nLocal17 = 0;
            sub_0000000141035170(&pLocal14);
            DestroyRepeated(&tLocal1.n88);
            sub_0000000140355D20((Object_140355D20*)(&tLocal1.n28));
            return *(bool*)&nLocal17;
        }
        void* pLocal18 = &((Object_142D0B4F0_7*)sub_00000001403574B0(&pLocal15))->n10;
        void* pLocal19;
        sub_00000001403DBB70((Object_1403DC950*)pLocal18, &pLocal19);
        void* pLocal20 = &pLocal19;
        Object_142D0B4F0_8* pLocal21 = (Object_142D0B4F0_8*)sub_00000001403E40C0(pLocal20);
        void* pLocal22 = sub_00000001403E4670(pLocal20);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_142D0B4F0_8*)(&pLocal21->n10))
        {
            void* pLocal23 = pLocal21;
            if (sub_0000000142D4A320(&pArg3->n740) == sub_0000000142D45CA0(&pArg3->n740))
            {
                void* pLocal24 = sub_0000000142D45CA0(&pArg3->n740);
                void* pLocal25 = pArg2;
                void* pLocal26 = &((Object_142D0B4F0_7*)sub_00000001403574B0(&pLocal15))->n10;
                void* pLocal28;
                int nLocal27 = sub_00000001403DFD20(sub_00000001403DBB70((Object_1403DC950*)pLocal26, &pLocal28));
                LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 244, "Found %d terrain layers in %s. The maximum is %d. Additional layers ignored.", nLocal27, pLocal25, pLocal24);
                sub_00000001403D4C20(&pLocal28);
                break;
            }
            sub_0000000142D391A0((Object_142D391A0*)(&tLocal1.n5C8));
            if (!sub_0000000142D0AF60(pLocal23, (Object_142D0AF60_2*)(&tLocal1.n5C8)))
            {
                void* pLocal29 = pArg2;
                void* pLocal30 = c_str(&tLocal1.n5C8);
                LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 254, "Failed to deserialize terrain layer %s from %s.", pLocal30, pLocal29);
                unsigned char nLocal31 = 0;
                ((Object_14086E1E0*)(&tLocal1.n5C8))->Object_14086E1E0::~Object_14086E1E0();
                sub_00000001403D4C20(&pLocal19);
                sub_0000000141035170(&pLocal14);
                DestroyRepeated(&tLocal1.n88);
                sub_0000000140355D20((Object_140355D20*)(&tLocal1.n28));
                return *(bool*)&nLocal31;
            }
            void* pLocal32 = &pArg3->n740;
            sub_0000000142D482C0((Object_142D482C0_1*)pLocal32, &tLocal1.n5C8);
            ((Object_14086E1E0*)(&tLocal1.n5C8))->Object_14086E1E0::~Object_14086E1E0();
        }
        sub_00000001403D4C20(&pLocal19);
        void* pLocal33;
        sub_0000000141037060(&pLocal14, &pLocal33, (void*)"terrainModelBlendSettings");
        void* pLocal34 = &pLocal33;
        void* pLocal35;
        if (sub_0000000140357020((void**)pLocal34, ((Object_142D0B4F0_6*)sub_00000001410371E0(&pLocal14, &pLocal35))->p00))
        {
            void* pLocal36 = &((Object_142D0B4F0_7*)sub_00000001403574B0(pLocal34))->n10;
            void* pLocal38;
            void* pLocal37 = &pLocal38;
            void* pLocal39 = sub_00000001410370F0(pLocal36, pLocal37);
            void* pLocal41;
            void* pLocal40 = ((Object_142D0B4F0_9*)sub_0000000142D2F130(&pLocal41))->p00;
            void* pLocal42 = pLocal40;
            void* pLocal43 = &tLocal1;
            void* pLocal44 = sub_0000000142D15060(pLocal43, &pArg3->n102E8);
            Populate(pLocal44, pLocal42, pLocal39);
        }
        void* pLocal45;
        sub_0000000141037060(&pLocal14, &pLocal45, (void*)"pathSmoothingWeight");
        void* pLocal46 = &pLocal45;
        void* pLocal47;
        if (sub_0000000140357020((void**)pLocal46, ((Object_142D0B4F0_6*)sub_00000001410371E0(&pLocal14, &pLocal47))->p00))
        {
            pArg3->f2E0 = sub_0000000140533620(&((Object_142D0B4F0_7*)sub_00000001403574B0(pLocal46))->n10);
        }
        void* pLocal48;
        sub_0000000141037060(&pLocal14, &pLocal48, (void*)"pathEdgeThresholdMin");
        void* pLocal49 = &pLocal48;
        void* pLocal50;
        if (sub_0000000140357020((void**)pLocal49, ((Object_142D0B4F0_6*)sub_00000001410371E0(&pLocal14, &pLocal50))->p00))
        {
            pArg3->f2E4 = sub_0000000140533620(&((Object_142D0B4F0_7*)sub_00000001403574B0(pLocal49))->n10);
        }
        void* pLocal51;
        sub_0000000141037060(&pLocal14, &pLocal51, (void*)"pathEdgeThresholdMax");
        void* pLocal52 = &pLocal51;
        void* pLocal53;
        if (sub_0000000140357020((void**)pLocal52, ((Object_142D0B4F0_6*)sub_00000001410371E0(&pLocal14, &pLocal53))->p00))
        {
            pArg3->f2E8 = sub_0000000140533620(&((Object_142D0B4F0_7*)sub_00000001403574B0(pLocal52))->n10);
        }
        void* pLocal54;
        sub_0000000141037060(&pLocal14, &pLocal54, (void*)"pathEdgeIndex");
        void* pLocal55 = &pLocal54;
        void* pLocal56;
        if (sub_0000000140357020((void**)pLocal55, ((Object_142D0B4F0_6*)sub_00000001410371E0(&pLocal14, &pLocal56))->p00))
        {
            pArg3->n2EC = sub_000000014044D980((Object_14044D980*)(&((Object_142D0B4F0_7*)sub_00000001403574B0(pLocal55))->n10));
        }
        sub_0000000141035170(&pLocal14);
    }
    void* pLocal57 = &pArg3->n2F0;
    unsigned char nLocal59;
    void* pLocal58 = Allocator_143E5C680(&nLocal59);
    void* pLocal60 = sub_000000014106F530();
    sub_0000000140354F20(&tLocal1.n128, pLocal60, pLocal58);
    sub_0000000142D46D20(pLocal57, &tLocal1.n128);
    FreeBuffer(*(Buffer*)(&tLocal1.n128));
    void* pLocal61;
    sub_000000014035CE50(&tLocal1.n28, &pLocal61, (void*)"visualDataFilenames");
    void* pLocal63;
    void* pLocal62 = &pLocal63;
    void* pLocal64;
#line 294 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    if (sub_0000000140357070(&pLocal61, ((Object_142D0B4F0_4*)sub_00000001403541B0((void**)pLocal62, (void**)View((Object_14035E5A0*)(&tLocal1.n28), &pLocal64)))->p00) && BC_VERIFY_VALUE(sub_00000001403DC950((Object_1403DC950*)(&((Object_142D0B4F0_5*)sub_00000001403574D0(&pLocal61))->n10)), "visDataIter->value.IsArray()"))
    {
        void* pLocal65 = &((Object_142D0B4F0_5*)sub_00000001403574D0(&pLocal61))->n10;
        void* pLocal66;
        sub_000000014044D900(pLocal65, &pLocal66);
        if (sub_00000001408FD230(&pLocal66) == 1)
        {
            void* pLocal67 = &pArg3->n2F0;
            unsigned char nLocal69;
            void* pLocal68 = Allocator_143E5C680(&nLocal69);
            void* pLocal70 = sub_000000014035E1B0((Object_14035E1B0*)sub_0000000140531860(&pLocal66, 0));
            sub_0000000140354F20(&tLocal1.n1E8, pLocal70, pLocal68);
            sub_0000000142D46D20(pLocal67, &tLocal1.n1E8);
            FreeBuffer(*(Buffer*)(&tLocal1.n1E8));
        }
        else
        {
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
            BC_ASSERT_SAY((void*)(unsigned long long)(unsigned int)sub_00000001408FD230(&pLocal66) <= sub_0000000142D4A290(&pArg3->n2F0), (&c0 = *(char*)(&pArg2), &c1 = *(char*)(&pLocal66)), "jsonArray.Size() <= desc->visDataPaths.size()", "\"Cannot provide more than ENV_NUM_CYCLES steps!\"", int nLocal1 = sub_00000001408FD230((&c1)); void* pLocal2 = (&c0); int nLocal3 = 6; return sub_0000000142D16ED0(&site, (void*)"Cannot provide more than ENV_NUM_CYCLES steps!", &nLocal3, pLocal2, &nLocal1););
            if (sub_00000001408FD230(&pLocal66) != 6)
            {
                void* pLocal71 = pArg2;
                int nLocal72 = sub_00000001408FD230(&pLocal66);
                LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 310, "Found %u time-of-day cycle steps in %s, but you must define %d!", nLocal72, pLocal71, 6);
            }
            Object_142D0B4F0_10 tLocal74 = {};
            unsigned char nLocal73 = tLocal74.n00;
            unsigned char nLocal75 = nLocal73;
            unsigned char nLocal76 = nLocal75;
            void* pLocal77 = sub_0000000142D45B60(&pArg3->n2F0);
            void* pLocal78 = sub_0000000140450BA0(&pLocal66);
            void* pLocal79 = sub_0000000140450A00(&pLocal66);
            sub_0000000142D32CB0((Object_142D32CB0_1*)pLocal79, pLocal78, (Object_142D32CB0*)pLocal77, nLocal76);
        }
        sub_0000000140444B00(&pLocal66);
    }
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(sub_0000000140479BF0(&tLocal1.n28, (void*)"iblSettings"), "jsonBiome.HasMember(\"iblSettings\")");
    void* pLocal80 = sub_0000000140608690(&tLocal1.n28, (void*)"iblSettings");
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(sub_000000014035E5A0((Object_14035E5A0*)pLocal80), "iblSettingsJson.IsObject()");
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(sub_0000000140479BF0(pLocal80, (void*)"cubemapFilename"), "iblSettingsJson.HasMember(\"cubemapFilename\")");
    sub_000000014144BCE0(pLocal80, (void*)"cubemapFilename", &pArg3->nB8, 0);
    if (strlen((const char*)c_str(&pArg3->nB8)) > 0)
    {
        void* pLocal81 = sub_00000001419855E0();
        sub_0000000140B45650(&tLocal1.n368, &pArg3->nB8);
        Object_142D0B4F0_11 tLocal82;
        sub_0000000141985900((Streamer*)pLocal81, &tLocal82, &tLocal1.n368, 1);
        ReleaseBuffer(*(Buffer*)(&tLocal82));
        ((Object_141321170_1404270D0*)(&tLocal1.n368))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    MoveFrom(&pArg3->n170, sub_0000000142FD58E0(&tLocal1.n2A8, c_str(&pArg3->nB8)));
    FreeBuffer(*(Buffer*)(&tLocal1.n2A8));
    if (strlen((const char*)c_str(&pArg3->n170)) > 0)
    {
        void* pLocal83 = sub_00000001419855E0();
        sub_0000000140B45650(&tLocal1.n498, &pArg3->n170);
        Object_142D0B4F0_12 tLocal84;
        sub_0000000141985900((Streamer*)pLocal83, &tLocal84, &tLocal1.n498, 1);
        ReleaseBuffer(*(Buffer*)(&tLocal84));
        ((Object_141321170_1404270D0*)(&tLocal1.n498))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
#line 349 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(sub_0000000140479BF0(&tLocal1.n28, (void*)"tileMaskFilename"), "jsonBiome.HasMember(\"tileMaskFilename\")");
    sub_0000000142D1B6B0(&tLocal1.n28, (void*)"tileMaskFilename", &pArg3->n228, 0);
    unsigned char nLocal85 = 1;
    DestroyRepeated(&tLocal1.n88);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1.n28));
    return *(bool*)&nLocal85;
}
