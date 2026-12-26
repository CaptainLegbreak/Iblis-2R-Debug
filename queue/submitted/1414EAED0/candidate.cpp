// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14110A2A0;
struct Object_1412C3FF0;
struct Object_14149F9A0;
struct Object_1414DAAA0;
struct Object_1414DAAA0_1;
struct Object_1414DE080;
struct Object_1415116D0;
struct Object_14152BD80;
struct Object_14152BDE0;
struct PhysicsTreeMeshAsset;
struct Object_1414EAED0;
struct Object_1414EAED0_1;
struct Object_1414EAED0_2;
struct Object_1414EAED0_3;
struct Object_1414EAED0_4;
struct Object_1414EAED0_5;
struct Object_1414EAED0_6;
struct Object_1414EAED0_7;
struct Object_1414EAED0_8;
struct Object_1414EAED0
{
    long long _unk0x00[10];
};
struct Object_1414EAED0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x4D];
    unsigned char nAE;                  // 0xAE
    char _unk0xAF[0x9];
    void* pB8;                          // 0xB8
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    char nE0;                           // 0xE0
    char _unk0xE1[0x1F];
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    char _unk0x111[0x4F];
    void* p160;                         // 0x160
    char _unk0x168[0x8];
    __m128 n170;                        // 0x170
    __m128 n180;                        // 0x180
    char _unk0x190[0x10];
};
struct Object_1414EAED0_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    unsigned char n79;                  // 0x79
};
struct Object_1414EAED0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1414EAED0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1414EAED0_5
{
    void* p00;                          // 0x00
};
struct Object_1414EAED0_6
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x9];
    short n5A;                          // 0x5A
    char _unk0x5C[0x4];
    __m128 n60;                         // 0x60
    double f70;                         // 0x70
    char _unk0x78[0x8];
    float f80;                          // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
};
#pragma pack(push, 1)
struct Object_1414EAED0_7
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    char _unk0x58[0x38];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x4F];
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    float f100;                         // 0x100
    char _unk0x104[0xC];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x4F];
    __m128 n160;                        // 0x160
    float f170;                         // 0x170
};
#pragma pack(pop)
struct Object_1414EAED0_8
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};

extern __m128 g_0000000145F62CB0;   // 0x0000000145F62CB0
extern __m128 g_0000000145F62D10;   // 0x0000000145F62D10
void* sub_000000014110A2A0(Object_14110A2A0*);   // 0x000000014110A2A0
void* sub_00000001412C3FF0(Object_1412C3FF0*);   // 0x00000001412C3FF0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_000000014149F9A0(Object_14149F9A0*, void*, void*, unsigned char);   // 0x000000014149F9A0
void sub_00000001414DAA10(void**);   // 0x00000001414DAA10
void* Element_140F13910(Object_1414DAAA0*, Object_1414DAAA0_1*);   // 0x00000001414DAAA0
void* sub_00000001414DAB20(void**, void*, void*);   // 0x00000001414DAB20
void sub_00000001414DB080(void*);   // 0x00000001414DB080
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
void* sub_00000001414DE080(Object_1414DE080*, void*);   // 0x00000001414DE080
void sub_0000000141511310(void*, int);   // 0x0000000141511310
void sub_0000000141511360(void*, int);   // 0x0000000141511360
void* sub_00000001415116D0(Object_1415116D0*);   // 0x00000001415116D0
void* sub_000000014151EFC0(void*);   // 0x000000014151EFC0
void* sub_000000014152BD80(Object_14152BD80*);   // 0x000000014152BD80
void* sub_000000014152BDE0(Object_14152BDE0*);   // 0x000000014152BDE0
void* sub_000000014152D0A0(void*, void*);   // 0x000000014152D0A0
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
void* sub_0000000141539820(void*);   // 0x0000000141539820
void* sub_000000014153B020(void*);   // 0x000000014153B020
bool WaitForLoad(PhysicsTreeMeshAsset*);   // 0x000000014155A530
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001414EAED0
void sub_00000001414EAED0(Object_1414EAED0_2* pArg1, Object_1414EAED0_3* pArg2, unsigned int nArg3)
{
    Object_1414EAED0_1 tLocal1;
    *(Object_1414EAED0*)(&tLocal1.nC0) = *(Object_1414EAED0*)pArg1;
    tLocal1.nC0 = g_0000000145F62CB0;
    tLocal1.nD0 = g_0000000145F62D10;
    tLocal1.p100 = pArg1->p70;
    tLocal1.p108 = (void*)(unsigned long long)nArg3;
    void* pLocal2 = sub_000000014149D1E0();
    void* pLocal3;
    Element_140F13910((Object_1414DAAA0*)(&pArg2->n00), (Object_1414DAAA0_1*)sub_000000014151EFC0(sub_000000014149F9A0((Object_14149F9A0*)pLocal2, &pLocal3, &tLocal1.nC0, 0)));
    sub_00000001414DAA10(&pLocal3);
    sub_00000001414DB080(&pArg2->n00);
    if (!pArg1->n78)
    {
        void* pLocal4 = sub_00000001416F7360(EntitySystem::GetInstance());
        sub_0000000141511310(pLocal4, nArg3);
    }
    if (!pArg1->n79)
    {
        void* pLocal5 = sub_00000001416F7360(EntitySystem::GetInstance());
        sub_0000000141511360(pLocal5, nArg3);
    }
    void* pLocal6 = &pArg1->n50;
    Object_1414EAED0_4* pLocal7 = (Object_1414EAED0_4*)sub_0000000141539820(pLocal6);
    void* pLocal8 = sub_000000014153B020(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_1414EAED0_4*)(&pLocal7->n08))
    {
        Object_1414EAED0_5* pLocal9 = (Object_1414EAED0_5*)pLocal7;
        Object_1414EAED0_6* pLocal10 = (Object_1414EAED0_6*)pLocal9->p00;
        void* pLocal11 = sub_00000001415116D0((Object_1415116D0*)(&pArg2->n08));
        switch ((int)pLocal10->n5A)
        {
            Object_1414EAED0_7 tLocal12;
        case 1:
        {
            sub_000000014152BD80((Object_14152BD80*)(&tLocal12.n110));
            *(Object_1414EAED0*)(&tLocal12.n110) = *(Object_1414EAED0*)pLocal10;
            tLocal12.n160 = pLocal10->n60;
            tLocal12.f170 = *(float*)((char*)pLocal10 + 112);
            void* pLocal13 = pArg2;
            sub_000000014152D0A0(pLocal11, sub_00000001414DAB20((void**)pLocal13, &tLocal1.n10, &tLocal12.n110));
            sub_00000001414DDDB0(&tLocal1.n10);
            break;
        }
        case 2:
        {
            sub_00000001412C3FF0((Object_1412C3FF0*)(&tLocal12.n90));
            *(Object_1414EAED0*)(&tLocal12.n90) = *(Object_1414EAED0*)pLocal10;
            tLocal12.nE0 = pLocal10->n60;
            tLocal12.nF0 = *(__m128*)&pLocal10->f70;
            tLocal12.f100 = pLocal10->f80;
            void* pLocal14 = pArg2;
            sub_000000014152D0A0(pLocal11, sub_00000001414DAB20((void**)pLocal14, &tLocal1.n20, &tLocal12.n90));
            sub_00000001414DDDB0(&tLocal1.n20);
            break;
        }
        case 3:
        {
            sub_000000014110A2A0((Object_14110A2A0*)(&tLocal1.n110));
            *(Object_1414EAED0*)(&tLocal1.n110) = *(Object_1414EAED0*)pLocal10;
            tLocal1.n170 = pLocal10->n60;
            tLocal1.n180 = *(__m128*)&pLocal10->f70;
            tLocal1.p160 = &pLocal10->n90;
            void* pLocal15 = pArg2;
            sub_000000014152D0A0(pLocal11, sub_00000001414DAB20((void**)pLocal15, &tLocal1.n30, &tLocal1.n110));
            sub_00000001414DDDB0(&tLocal1.n30);
            break;
        }
        case 4:
            sub_000000014110A2A0((Object_14110A2A0*)(&tLocal12));
            *(Object_1414EAED0*)(&tLocal12) = *(Object_1414EAED0*)pLocal10;
            tLocal12.p50 = &pLocal10->n88;
            tLocal1.p00 = pArg2;
            sub_000000014152D0A0(pLocal11, sub_00000001414DAB20((void**)tLocal1.p00, &tLocal1.n40, &tLocal12));
            sub_00000001414DDDB0(&tLocal1.n40);
            break;
        case 5:
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
            D2_ASSERT_TEXT(tLocal1.nE0, "bodyDef.m_bodyType != dm_dynamicBody");
            sub_000000014152BDE0((Object_14152BDE0*)(&tLocal1.n60));
            *(Object_1414EAED0*)(&tLocal1.n60) = *(Object_1414EAED0*)pLocal10;
            WaitForLoad((PhysicsTreeMeshAsset*)sub_000000014152EB20(&pLocal10->n50));
            tLocal1.nAE = 1;
            if (((Object_1414EAED0_8*)sub_000000014152EB20(&pLocal10->n50))->pD0)
            {
                tLocal1.pB8 = ((Object_1414EAED0_8*)sub_000000014152EB20(&pLocal10->n50))->pD0;
                tLocal1.p08 = pArg2;
                sub_000000014152D0A0(pLocal11, sub_00000001414DAB20((void**)tLocal1.p08, &tLocal1.n50, &tLocal1.n60));
                sub_00000001414DDDB0(&tLocal1.n50);
                sub_00000001414DE080((Object_1414DE080*)pLocal11, &pLocal10->n50);
                break;
            }
            LogWrite("Physics", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp", 657, "A physics tree mesh definition has failed to load! File: %s", &pLocal10->n60);
        }
    }
}
