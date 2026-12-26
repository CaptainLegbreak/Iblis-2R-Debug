// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1403F5630;
struct Object_14046CED0_1;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_142B14DB0;
struct Object_142B14E80_2;
struct Object_142E6DFD0;
struct Object_142E6DFD0_1;
struct Object_143073660;
struct Object_14402E2D0;
struct Object_14402E330;
struct Object_14402E330_1;
struct Object_143073980;
struct Object_143073980_1;
struct Object_143073980_2;
struct Object_143073980_3;
struct Object_143073980_4;
struct Object_143073980_5;
struct Object_143073980_6;
struct Object_143073980_5;
struct Object_143073980_8;
struct Object_143073980_5;
struct Object_143073980
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_143073980_1
{
    __m128 n00;                         // 0x00
};
struct Object_143073980_2
{
    void* _unk0x00[2];
};
struct Object_143073980_3
{
    float f00;                          // 0x00
};
struct Object_143073980_4
{
    void* _unk0x00[2];
};
struct Object_143073980_5
{
    int _unk0x00[3];
};
struct Object_143073980_6
{
    int _unk0x00[3];
};
struct Object_143073980_8
{
    void* _unk0x00[2];
};

float sub_00000001403F5630(Object_1403F5630*);   // 0x00000001403F5630
Object_143073980_5 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
Object_143073980_5 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
Object_143073980_5 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
void* sub_0000000142B14DB0(Object_142B14DB0*);   // 0x0000000142B14DB0
void* sub_0000000142B14E80(Object_142B14E80_2*, void*);   // 0x0000000142B14E80
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142E6DFD0(Object_142E6DFD0*, Object_142E6DFD0_1*);   // 0x0000000142E6DFD0
void* sub_0000000143073660(void*, Object_143073660*);   // 0x0000000143073660
extern "C" float tanf(float);
bool sub_000000014402E2D0(Object_14402E2D0*);   // 0x000000014402E2D0
void* sub_000000014402E330(Object_14402E330*, Object_14402E330_1*);   // 0x000000014402E330

// 0x0000000143073980
void sub_0000000143073980(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000142B14DB0((Object_142B14DB0*)sub_0000000142B78350());
    Object_143073980 tLocal2;
    sub_0000000143073660(pLocal1, (Object_143073660*)(&tLocal2));
    if (sub_000000014402E2D0((Object_14402E2D0*)(&tLocal2)))
    {
        float fLocal3 = 1.14999998f;
        float fLocal4 = 0.0f;
        Object_143073980_2 tLocal6;
        __m128 nLocal5 = sub_0000000141110BB0(((Object_143073980_1*)sub_000000014402E330((Object_14402E330*)(&tLocal2), (Object_14402E330_1*)(&tLocal6)))->n00, tLocal2.n00);
        __m128 nLocal7 = sub_00000001413D5490(nLocal5);
        float fLocal8 = bcGetX(nLocal7);
        fLocal4 = ((Object_143073980_3*)sub_0000000140547790(&fLocal4, &fLocal8))->f00;
        Object_143073980_4 tLocal10;
        __m128 nLocal9 = sub_0000000141110BB0(((Object_143073980_1*)sub_000000014402E330((Object_14402E330*)(&tLocal2), (Object_14402E330_1*)(&tLocal10)))->n00, tLocal2.n10);
        __m128 nLocal11 = sub_00000001413D5490(nLocal9);
        float fLocal12 = bcGetX(nLocal11);
        fLocal4 = ((Object_143073980_3*)sub_0000000140547790(&fLocal4, &fLocal12))->f00;
        void* pLocal13 = sub_0000000142B837F0(sub_0000000142B78350());
        float fLocal14 = fLocal4 * 1.14999998f / tanf(sub_0000000140535100(sub_00000001403F5630((Object_1403F5630*)pLocal13) * 0.5f));
        Object_143073980_6 tLocal15;
        Object_143073980_5 tLocal16 = sub_000000014046CED0((Object_14046CED0_1*)sub_0000000142B14E80((Object_142B14E80_2*)pLocal13, &tLocal15), fLocal14);
        Object_143073980_8 tLocal18;
        __m128 nLocal17 = ((Object_143073980_1*)sub_000000014402E330((Object_14402E330*)(&tLocal2), (Object_14402E330_1*)(&tLocal18)))->n00;
        Object_143073980_5 tLocal19 = sub_000000014101FBF0((Object_14101FBF0_1*)&(const Object_143073980_5&)sub_000000014046D230(&nLocal17), (Object_14101FBF0_2*)(&tLocal16));
        void* pLocal20 = sub_0000000142B837F0(sub_0000000142B78350());
        sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal20, (Object_142E6DFD0_1*)(&tLocal19));
    }
}
