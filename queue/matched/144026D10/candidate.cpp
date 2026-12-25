// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_1405338E0;
struct Object_14106F570;
struct Object_142E6DFD0_1;
struct Streamer;
struct Object_144026D10;
struct Object_144026D10_1;
struct Object_144026D10_2;
struct Object_144026D10_3;
struct Object_144026D10_4;
struct Object_144026D10_5;
struct Object_144026D10
{
    char _unk0x00[0x88];
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0x134];
    unsigned char n1C9;                 // 0x1C9
    char _unk0x1CA[0x2];
    unsigned char n1CC;                 // 0x1CC
    char _unk0x1CD[0xB];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x17];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0xB];
    unsigned char n1FC;                 // 0x1FC
    char _unk0x1FD[0xB];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x5F];
    unsigned char n268;                 // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                 // 0x280
    char _unk0x281[0xB7];
    unsigned char n338;                 // 0x338
    char _unk0x339[0xF];
    unsigned char n348;                 // 0x348
};
struct Object_144026D10_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144026D10_2
{
    void* _unk0x00[3];
};
struct Object_144026D10_3
{
    long long _unk0x00[38];
};
struct Object_144026D10_4
{
    void* _unk0x00[2];
};
struct Object_144026D10_5
{
    unsigned char n00;                  // 0x00
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
bool sub_0000000140531CA0(void*);   // 0x0000000140531CA0
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_000000014103E2C0();   // 0x000000014103E2C0
void sub_000000014103E320(Object_142E6DFD0_1*, float, float, float);   // 0x000000014103E320
void sub_000000014103E690(void*, void*, void*, void*, unsigned char);   // 0x000000014103E690
void sub_000000014103E730();   // 0x000000014103E730
void sub_000000014103E910(void*);   // 0x000000014103E910
void sub_000000014103EAA0(void*, void*);   // 0x000000014103EAA0
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
bool sub_000000014106B240(void*);   // 0x000000014106B240
bool sub_000000014106B3C0(void*);   // 0x000000014106B3C0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000142CFDDA0(void*);   // 0x0000000142CFDDA0
unsigned char sub_0000000142FD5980(void*, void*);   // 0x0000000142FD5980

// 0x0000000144026D10
void sub_0000000144026D10(Object_144026D10* pArg1)
{
    sub_000000014103E320((Object_142E6DFD0_1*)(&pArg1->n94), pArg1->f88, pArg1->f8C, pArg1->f90);
    sub_000000014103E730();
    if (pArg1->n1C9)
    {
        sub_000000014103E690(&((Object_144026D10_1*)(&pArg1->n1CC))->n00, &pArg1->n1D8, &pArg1->n1F0, &pArg1->n1FC, pArg1->n208);
    }
    if (sub_000000014106B3C0(&pArg1->n268))
    {
        Object_144026D10_2 tLocal3;
        void* pLocal2 = &tLocal3;
        sub_000000014103E910(sub_00000001410631F0(pLocal2, &pArg1->n268));
    }
    if (sub_000000014106B240(&pArg1->n278) && sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pArg1->n278)))
    {
        if (!sub_0000000140531CA0(&pArg1->n338))
        {
            Object_144026D10_3 tLocal4;
            sub_0000000140B45650(&tLocal4, &pArg1->n280);
            void* pLocal5 = sub_00000001419855E0();
            Object_144026D10_4 tLocal6;
            sub_0000000140531230(&pArg1->n338, sub_0000000141985900((Streamer*)pLocal5, &tLocal6, &tLocal4, 0));
            ReleaseBuffer(*(Buffer*)(&tLocal6));
            if (sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&pArg1->n338)))
            {
                sub_0000000142FD5980(&pArg1->n338, &pArg1->n348);
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\Camera3DWidget.cpp"
                D2_ASSERT_TEXT_MESSAGE(sub_0000000142CFDDA0(&pArg1->n348) == (void*)9, "m_iblSHCoefficients.size() == 9", "Biome should always have valid IBL spherical harmonics values!");
            }
            ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        }
        if (sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&pArg1->n338)))
        {
            void* pLocal8;
            void* pLocal7 = &pLocal8;
            sub_000000014103EAA0(sub_00000001410625B0(pLocal7, &pArg1->n278), &((Object_144026D10_5*)(&pArg1->n348))->n00);
        }
    }
    sub_000000014103E2C0();
}
