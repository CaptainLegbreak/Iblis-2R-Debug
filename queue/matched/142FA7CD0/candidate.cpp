// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_142E6E390;
struct Object_142FABB60;
struct Object_142FABB60_1;
struct Object_142FA7CD0;
struct Object_142FA7CD0_1;
struct Object_142FA7CD0_2;
struct Object_142FA7CD0_3;
struct Object_142FA7CD0_4;
struct Object_142FA7CD0_5;
struct Object_142FA7CD0_6;
struct Object_142FA7CD0_7;
struct Object_142FA7CD0_8;
struct Object_142FA7CD0
{
    unsigned char n00;                  // 0x00
};
struct Object_142FA7CD0_1
{
    Object_142FA7CD0_1() = default; Object_142FA7CD0_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20;
};
struct Object_142FA7CD0_2
{
    void* _unk0x00[8];
};
struct Object_142FA7CD0_3
{
    void* _unk0x00[8];
};
struct Object_142FA7CD0_4
{
    int n00;                            // 0x00
};
struct Object_142FA7CD0_5
{
    void* _unk0x00[8];
};
struct Object_142FA7CD0_6
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142FA7CD0_7
{
    long long _unk0x00[2];
};
struct Object_142FA7CD0_8
{
    long long _unk0x00[4];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142E6E390(Object_142E6E390*, void*);   // 0x0000000142E6E390
void* sub_0000000142FABB60(Object_142FABB60*, Object_142FABB60_1*);   // 0x0000000142FABB60
void* sub_0000000142FB54F0(void*, int);   // 0x0000000142FB54F0
void sub_0000000142FB5DE0(void*, void*, void*);   // 0x0000000142FB5DE0
void* sub_0000000142FB5E50(void*, void*, void*);   // 0x0000000142FB5E50
void sub_0000000142FB8C40(void*, void*, unsigned char);   // 0x0000000142FB8C40
bool sub_0000000142FBBA50(void*, void*);   // 0x0000000142FBBA50
void* sub_0000000142FBC230(void*);   // 0x0000000142FBC230
void* sub_0000000142FBEB90(void*, void*);   // 0x0000000142FBEB90
void* sub_0000000142FBF9B0(void*, void*);   // 0x0000000142FBF9B0

// 0x0000000142FA7CD0
void* sub_0000000142FA7CD0(void* pArg1, void* pArg2)
{
    Object_142FA7CD0 tLocal1 = {};
    Object_142FA7CD0_1 tLocal2;
    sub_0000000142FB8C40(pArg2, &tLocal2, tLocal1.n00);
    Object_142FA7CD0_2 tLocal4;
    void* pLocal3 = sub_0000000142FBEB90(&tLocal2, &tLocal4);
    Object_142FA7CD0_3 tLocal6;
    void* pLocal5 = sub_0000000142FBF9B0(&tLocal2, &tLocal6);
    if (sub_0000000142FBBA50(pLocal3, pLocal5))
    {
        Object_142FA7CD0_5 tLocal8;
        int nLocal7 = ((Object_142FA7CD0_4*)sub_0000000142FBC230(sub_0000000142FBEB90(&tLocal2, &tLocal8)))->n00;
        void* pLocal9 = sub_0000000142FB54F0(&tLocal2, nLocal7);
        sub_0000000142FB5DE0(pArg1, &((Object_142FA7CD0_6*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal9))->n30, &nLocal7);
        return pArg1;
    }
    else
    {
        void* pLocal10 = sub_0000000142B837F0(sub_0000000142B78350());
        Object_142FA7CD0_7 tLocal12;
        __m128 nLocal11 = sub_000000014046D2F0(sub_0000000142E6E390((Object_142E6E390*)pLocal10, &tLocal12));
        Object_142FA7CD0_8 tLocal13;
        sub_0000000142FABB60((Object_142FABB60*)pArg1, (Object_142FABB60_1*)sub_0000000142FB5E50(&tLocal13, &nLocal11, (void*)""));
        return pArg1;
    }
}
