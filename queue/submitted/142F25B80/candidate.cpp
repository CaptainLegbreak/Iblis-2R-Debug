// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Buffer;
struct Object_141027E40_1;
struct Object_1410281B0;
struct Object_14106FAB0_1;
struct Object_1412C1AC0_1;
struct Object_14141D6D0;
struct Object_142CA9180;
struct Object_142CA9B90;
struct Object_142CAABB0;
struct Object_142CAABB0_1;
struct Object_142CC2FD0;
struct sub_0000000142E6F140_Object;
struct Object_142F25B80;
struct Object_142F25B80_1;
struct Object_142F25B80_2;
struct Object_142F25B80_3;
struct Object_142F25B80_4;
struct Object_142F25B80_5;
struct Object_142F25B80_6;
struct Object_142F25B80_7;
struct Object_142F25B80_7;
struct Object_142F25B80_7;
struct Object_142F25B80_10;
struct Object_142F25B80
{
    long long _unk0x00[5];
};
struct Object_142F25B80_1
{
    long long _unk0x00[5];
};
struct Object_142F25B80_2
{
    void* _unk0x00[3];
};
struct Object_142F25B80_3
{
    void* _unk0x00[4];
};
struct Object_142F25B80_4
{
    __m128 a00[7];
};
struct Object_142F25B80_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct __declspec(align(16)) Object_142F25B80_6
{
    Object_142F25B80_6() = default; Object_142F25B80_6(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142F25B80_7
{
    long long _unk0x00[8];
};
struct Object_142F25B80_10
{
    long long _unk0x00[26];
};

void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
Object_142F25B80_7 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
Object_142F25B80_7 bcTranspose44(Object_1410281B0*);   // 0x00000001410281B0
// iblis: differs it hands back a struct
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_00000001412C1AC0(Object_1412C1AC0_1*);   // 0x00000001412C1AC0
void* sub_00000001413AF190();   // 0x00000001413AF190
int sub_000000014141D6D0(Object_14141D6D0*);   // 0x000000014141D6D0
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142959A60();   // 0x0000000142959A60
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142CA9180(Object_142CA9180*, void*);   // 0x0000000142CA9180
void* sub_0000000142CA9B90(Object_142CA9B90*);   // 0x0000000142CA9B90
bool sub_0000000142CAABB0(Object_142CAABB0*, Object_142CAABB0_1*);   // 0x0000000142CAABB0
void* sub_0000000142CC2FD0(Object_142CC2FD0*);   // 0x0000000142CC2FD0
void* sub_0000000142CE09A0(void*, void*);   // 0x0000000142CE09A0
void* sub_0000000142CEBD00(void*, void*);   // 0x0000000142CEBD00
unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5F0
int sub_0000000142F4ABC0(void*);   // 0x0000000142F4ABC0
void sub_0000000142F4B6C0(void*, int, void*, void*, void*, int);   // 0x0000000142F4B6C0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
Object_142F25B80_7 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

// 0x0000000142F25B80
void sub_0000000142F25B80(void* pArg1, void* pArg2)
{
    Object_142F25B80 tLocal1;
    Object_142F25B80_1 tLocal2;
    Name_143507760(&tLocal1, sub_0000000140583050(sub_000000014037A820((void*)"VFX Decals ", sub_000000014376F6D0(&tLocal2, sub_000000014141D6D0((Object_14141D6D0*)sub_0000000142CC2FD0((Object_142CC2FD0*)sub_00000001413AF190())))), (void*)" (Active)"));
    FreeBuffer(*(Buffer*)(&tLocal2));
    if (sub_00000001429596E0(c_str(&tLocal1), 0))
    {
        void* pLocal3 = sub_0000000142B837F0(sub_0000000142B78350());
        void* pLocal4 = sub_0000000142CC2FD0((Object_142CC2FD0*)sub_00000001413AF190());
        Object_142F25B80_2 tLocal5;
        sub_0000000142CE09A0(pLocal4, &tLocal5);
        Object_142F25B80_3 tLocal6;
        for (; sub_0000000142CAABB0((Object_142CAABB0*)(&tLocal5), (Object_142CAABB0_1*)sub_0000000142CEBD00(pLocal4, &tLocal6)); sub_0000000142CA9B90((Object_142CA9B90*)(&tLocal5)))
        {
            Object_142F25B80_4 tLocal7;
            sub_0000000142CA9180((Object_142CA9180*)(&tLocal5), &tLocal7);
            Object_142F25B80_5 tLocal8 = {};
            tLocal8.n00 = tLocal7.a00[0];
            tLocal8.n10 = tLocal7.a00[1];
            tLocal8.n20 = tLocal7.a00[2];
            Object_142F25B80_6 tLocal9;
            tLocal9.f00 = 0.0f;
            tLocal9.f04 = 0.0f;
            tLocal9.f08 = 0.0f;
            tLocal9.f0C = 1.0f;
            tLocal8.n30 = *(__m128*)((char*)&tLocal9 + 0);
            Object_142F25B80_7 tLocal10 = bcTranspose44((Object_1410281B0*)&(const Object_142F25B80_7&)bcInverse44(&tLocal8));
            Object_142F25B80_7 tLocal11 = sub_0000000141027E40(&tLocal10, (Object_141027E40_1*)sub_0000000142E6E5F0((sub_0000000142E6F140_Object*)pLocal3));
            Object_142F25B80_10 tLocal12;
            sub_00000001412C1AC0((Object_1412C1AC0_1*)(&tLocal12));
            sub_000000014106FAB0((Object_14106FAB0_1*)(&tLocal12), &tLocal11);
            sub_0000000142F4B6C0(pArg1, 0, &tLocal7, &tLocal12, pArg2, sub_0000000142F4ABC0(&tLocal5));
        }
        sub_0000000142959A60();
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
