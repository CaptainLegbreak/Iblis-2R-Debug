// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414CBFB0;
struct Object_141545E60;
struct Object_141545F10;
struct Object_141545FC0;
struct Object_141545FC0_1;
struct Object_1414C7790;
struct Object_1414C7790_1;
struct Object_1414C7790_2;
struct Object_1414C7790_3;
struct Object_1414C7790_4;
struct Object_1414C7790_5;
struct Object_1414C7790_6;
struct Object_1414C7790_7;
struct Object_1414C7790_8;
struct Object_1414C7790_9;
struct Object_1414C7790_10;
struct Object_1414C7790_11;
struct Object_1414C7790
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1414C7790_1
{
    float f00;                          // 0x00
};
struct Object_1414C7790_2
{
    Object_1414C7790_1* p00;            // 0x00
    Object_1414C7790_11* p08;           // 0x08
};
struct Object_1414C7790_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x23];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x7];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3];
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xB];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x7];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3];
    unsigned char n94;                  // 0x94
    char _unk0x95[0x28B];
    unsigned char n320;                 // 0x320
    unsigned char n321;                 // 0x321
    unsigned char n322;                 // 0x322
    unsigned char n323;                 // 0x323
    unsigned char n324;                 // 0x324
    unsigned char n325;                 // 0x325
};
struct Object_1414C7790_4
{
    char _unk0x00[0xE4];
    short nE4;                          // 0xE4
    short nE6;                          // 0xE6
    char _unk0xE8[0x78];
    void* p160;                         // 0x160
    void* p168;                         // 0x168
};
struct Object_1414C7790_5
{
    void* _unk0x00[4];
};
struct Object_1414C7790_6
{
    long long _unk0x00[18];
};
struct Object_1414C7790_7
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    unsigned char n84;                  // 0x84
};
struct Object_1414C7790_8
{
    long long _unk0x00[4];
};
struct Object_1414C7790_9
{
    long long _unk0x00[54];
};
struct Object_1414C7790_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1414C7790_11
{
    void* p00;                          // 0x00
};

extern char g_000000014AADC6E0[];   // 0x000000014AADC6E0
extern __m128 g_000000014AADC7A0;   // 0x000000014AADC7A0
int sub_00000001404E7DE0(char(&)[0x20], char const*, ...);   // 0x00000001404E7DE0
void* sub_00000001413844A0(void*);   // 0x00000001413844A0
__m128 bcNegate(void*);   // 0x00000001413D5870
bool sub_00000001414C60D0(void*);   // 0x00000001414C60D0
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_0000000141545E60(Object_141545E60*);   // 0x0000000141545E60
void* sub_0000000141545F10(Object_141545F10*);   // 0x0000000141545F10
void sub_0000000141545FC0(Object_141545FC0*, Object_141545FC0_1*);   // 0x0000000141545FC0
void sub_00000001415460C0(void*, void*);   // 0x00000001415460C0
void sub_00000001417D5180(void*, void*);   // 0x00000001417D5180
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_00000001429525F0(void*, void*, float, float, void*, float);   // 0x00000001429525F0
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_0000000142EC2E20(void*, void*, int, void*);   // 0x0000000142EC2E20

// 0x00000001414C7790
void sub_00000001414C7790(Object_1414C7790_2* pArg1, int nArg2, Object_1414C7790* pArg3)
{
    if (sub_00000001414C60D0(&pArg3->nB8))
    {
        sub_00000001429974F0(pArg3);
        void* pLocal1 = (void*)"unknown";
        if (sub_0000000141545E60((Object_141545E60*)sub_00000001413844A0(&pArg3->nB8)))
        {
            pLocal1 = sub_00000001414CBFB0((Object_1414CBFB0*)sub_0000000141545E60((Object_141545E60*)sub_00000001413844A0(&pArg3->nB8)));
        }
        else
        {
            if (sub_0000000141545F10((Object_141545F10*)sub_00000001413844A0(&pArg3->nB8)))
            {
                pLocal1 = sub_00000001414CBFB0((Object_1414CBFB0*)sub_0000000141545F10((Object_141545F10*)sub_00000001413844A0(&pArg3->nB8)));
            }
        }
        if (sub_0000000142959C00_CollapsingHeader((char const*)pLocal1, 0))
        {
            sub_00000001429968F0(pArg1->p00->f00);
            sub_000000014294F280((void*)"Draw Debug Cloth Render", (bool*)(&((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n320));
            if (sub_000000014294F280((void*)"Draw Target Mesh", (bool*)(&((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n323)))
            {
                ((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n324 = !((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n323 ? 1 : 0;
            }
            if (sub_0000000141545F10((Object_141545F10*)sub_00000001413844A0(&pArg3->nB8)))
            {
                if (sub_000000014294F280((void*)"Draw Driver Mesh", (bool*)(&((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n324)))
                {
                    ((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n323 = !((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n324 ? 1 : 0;
                }
                sub_000000014294F280((void*)"Draw Raw Skeleton", (bool*)(&((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n322));
                sub_000000014294F280((void*)"Draw Simulated Skeleton", (bool*)(&((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n321));
            }
            else
            {
                sub_000000014294F280((void*)"Disable GPU Buffer Upload", (bool*)(&((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n325));
            }
            if (sub_0000000142959C00_CollapsingHeader("Tuning Settings", 32))
            {
                sub_00000001429968F0(pArg1->p00->f00);
                sub_00000001429525F0((void*)"Gravity", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n10, -100.0f, 100.0f, (void*)"%.3f", 1.0f);
                sub_00000001429525F0((void*)"Self Wind", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n20, -100.0f, 100.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952790((void*)"Iterations", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n44, 1, 20, (void*)"%d");
                sub_0000000142952520((void*)"Actor Tracking", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n48, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Bone Tracking", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n4C, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Warp Stiffness", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n50, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Weft Stiffness", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n54, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Shear Stiffness", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n58, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Bend Stiffness", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n60, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Explosion Factor", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n64, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Impulse Factor", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n64, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Drag Factor", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n70, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Wind Factor", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n6C, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Lift Factor", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n74, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Damping Factor", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n78, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Skin Stiffness", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n84, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Pose Control Hz", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n90, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Pose Control Hz Base", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n8C, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
                sub_0000000142952520((void*)"Pose Control Damping Ratio", &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n94, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
                sub_00000001429969A0(pArg1->p00->f00);
            }
            if (sub_0000000142959C00_CollapsingHeader("Advanced Tweaking", 0))
            {
                sub_00000001429968F0(pArg1->p00->f00);
                Object_1414C7790_4* pLocal2 = (Object_1414C7790_4*)((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->p00;
                int nLocal3 = 0;
                for (; nLocal3 < pLocal2->nE6; ++nLocal3)
                {
                    Object_1414C7790_5 tLocal4;
                    sub_00000001404E7DE0(*(char(*)[0x20])&tLocal4, "Plane %d", nLocal3);
                    if (sub_0000000142959C00_CollapsingHeader((char const*)(&tLocal4), 0))
                    {
                        sub_00000001429968F0(pArg1->p00->f00);
                        sub_00000001429974F0((Object_1414C7790_6*)pLocal2->p168 + nLocal3);
                        Object_1414C7790_7* pLocal5 = (Object_1414C7790_7*)((Object_1414C7790_6*)pLocal2->p168 + nLocal3);
                        sub_00000001429525F0((void*)"Transform", &pLocal5->n60, -20.0f, 20.0f, (void*)"%.3f", 1.0f);
                        sub_0000000142952520((void*)"Stiffness", &pLocal5->n80, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                        sub_0000000142952520((void*)"Friction", &pLocal5->n84, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                        sub_00000001429975D0();
                        sub_00000001429969A0(pArg1->p00->f00);
                    }
                }
                int nLocal6 = 0;
                for (; nLocal6 < pLocal2->nE4; ++nLocal6)
                {
                    Object_1414C7790_8 tLocal7;
                    sub_00000001404E7DE0(*(char(*)[0x20])&tLocal7, "Capsule %d", nLocal6);
                    if (sub_0000000142959C00_CollapsingHeader((char const*)(&tLocal7), 0))
                    {
                        sub_00000001429968F0(pArg1->p00->f00);
                        sub_00000001429974F0((Object_1414C7790_9*)pLocal2->p160 + nLocal6);
                        Object_1414C7790_10* pLocal8 = (Object_1414C7790_10*)((Object_1414C7790_9*)pLocal2->p160 + nLocal6);
                        sub_00000001429525F0((void*)"Transform", &pLocal8->n00, -20.0f, 20.0f, (void*)"%.3f", 1.0f);
                        sub_00000001429975D0();
                        sub_00000001429969A0(pArg1->p00->f00);
                    }
                }
                sub_00000001429969A0(pArg1->p00->f00);
            }
            sub_00000001429969A0(pArg1->p00->f00);
        }
        if (((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n320)
        {
            void* pLocal9 = sub_00000001413844A0(&pArg3->nB8);
            sub_0000000141545FC0((Object_141545FC0*)pLocal9, (Object_141545FC0_1*)g_000000014AADC6E0);
        }
        if (sub_0000000141545F10((Object_141545F10*)sub_00000001413844A0(&pArg3->nB8)))
        {
            if (((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n322)
            {
                void* pLocal10 = sub_0000000142EC2920();
                __m128 nLocal11 = g_000000014AADC7A0;
                __m128 nLocal12 = bcNegate(&nLocal11);
                void* pLocal13 = pArg1->p08->p00;
                __m128 nLocal14 = nLocal12;
                sub_0000000142EC2E20(pLocal10, pLocal13, nArg2, &nLocal14);
            }
            if (((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n321)
            {
                void* pLocal15 = sub_00000001413844A0(&pArg3->nB8);
                __m128 nLocal16 = g_000000014AADC7A0;
                __m128 nLocal17 = nLocal16;
                sub_00000001415460C0(pLocal15, &nLocal17);
            }
        }
        void* pLocal18 = &((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->n10;
        void* pLocal19 = ((Object_1414C7790_3*)sub_00000001413844A0(&pArg3->nB8))->p00;
        sub_00000001417D5180(pLocal19, pLocal18);
        sub_00000001429975D0();
    }
}
