// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Buffer;
struct Object_1410281B0;
struct Object_14106FAB0_1;
struct Object_1412C1AC0_1;
struct Object_14141D6D0;
struct Object_142CA9180;
struct Object_142CA9B90;
struct Object_142CAABB0;
struct Object_142CAABB0_1;
struct Object_142CC2FD0;
struct Object_14379B630_2;
struct sub_0000000142E6F140_Object;
struct Object_142F25B80;
struct Object_142F25B80_1;
struct Object_142F25B80_2;
struct Object_142F25B80_3;
struct Object_142F25B80_3;
struct Object_142F25B80_3;
struct Object_142F25B80_3;
struct Object_142F25B80_7;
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
    void* p00;                          // 0x00
    void* _unk0x08[1];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[3];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[7];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[7];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[7];
    __m128 n120;                        // 0x120
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    __m128 n150;                        // 0x150
};
struct Object_142F25B80_3
{
    long long _unk0x00[8];
};
struct Object_142F25B80_7
{
    long long _unk0x00[26];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* bcTranspose44(void*, Object_1410281B0*);   // 0x00000001410281B0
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
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630

struct Frame_142F25B80_1
{
    Object_142F25B80_2 tLocal3;
    Object_142F25B80 tLocal1;
    Object_142F25B80_1 tLocal2;
    __m128 aLocal4[7];
    Object_142F25B80_3 tLocal5;
    Object_142F25B80_3 tLocal6;
    Object_142F25B80_3 tLocal7;
    Object_142F25B80_7 tLocal8;
};

// 0x0000000142F25B80
void sub_0000000142F25B80(void* pArg1, void* pArg2)
{
    Frame_142F25B80_1 tFrame1;
    sub_0000000140335390(&tFrame1.tLocal1, sub_0000000140583050(sub_000000014037A820((void*)"VFX Decals ", sub_000000014376F6D0(&tFrame1.tLocal2, sub_000000014141D6D0((Object_14141D6D0*)sub_0000000142CC2FD0((Object_142CC2FD0*)sub_00000001413AF190())))), (void*)" (Active)"));
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal2));
    if (sub_00000001429596E0(c_str(&tFrame1.tLocal1), 0))
    {
        tFrame1.tLocal3.p20 = sub_0000000142B837F0(sub_0000000142B78350());
        tFrame1.tLocal3.p00 = sub_0000000142CC2FD0((Object_142CC2FD0*)sub_00000001413AF190());
        sub_0000000142CE09A0(tFrame1.tLocal3.p00, &tFrame1.tLocal3.n28);
        for (; sub_0000000142CAABB0((Object_142CAABB0*)(&tFrame1.tLocal3.n28), (Object_142CAABB0_1*)sub_0000000142CEBD00(tFrame1.tLocal3.p00, &tFrame1.tLocal3.n40)); sub_0000000142CA9B90((Object_142CA9B90*)(&tFrame1.tLocal3.n28)))
        {
            sub_0000000142CA9180((Object_142CA9180*)(&tFrame1.tLocal3.n28), tFrame1.aLocal4);
            __stosb((unsigned char*)(&tFrame1.tLocal3.n120), 0, 64);
            tFrame1.tLocal3.n120 = tFrame1.aLocal4[0];
            tFrame1.tLocal3.n130 = tFrame1.aLocal4[1];
            tFrame1.tLocal3.n140 = tFrame1.aLocal4[2];
            tFrame1.tLocal3.f10 = 0.0f;
            tFrame1.tLocal3.f14 = 0.0f;
            tFrame1.tLocal3.f18 = 0.0f;
            tFrame1.tLocal3.f1C = 1.0f;
            tFrame1.tLocal3.n150 = *(__m128*)((char*)&tFrame1.tLocal3 + 16);
            tFrame1.tLocal5 = *(Object_142F25B80_3*)bcInverse44((Object_14379B630_2*)(&tFrame1.tLocal3.n60), &tFrame1.tLocal3.n120);
            tFrame1.tLocal6 = *(Object_142F25B80_3*)bcTranspose44(&tFrame1.tLocal3.nA0, (Object_1410281B0*)(&tFrame1.tLocal5));
            tFrame1.tLocal7 = *(Object_142F25B80_3*)sub_0000000141027E40(&tFrame1.tLocal3.nE0, &tFrame1.tLocal6, sub_0000000142E6E5F0((sub_0000000142E6F140_Object*)tFrame1.tLocal3.p20));
            sub_00000001412C1AC0((Object_1412C1AC0_1*)(&tFrame1.tLocal8));
            sub_000000014106FAB0((Object_14106FAB0_1*)(&tFrame1.tLocal8), &tFrame1.tLocal7);
            sub_0000000142F4B6C0(pArg1, 0, tFrame1.aLocal4, &tFrame1.tLocal8, pArg2, sub_0000000142F4ABC0(&tFrame1.tLocal3.n28));
        }
        sub_0000000142959A60();
    }
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal1));
}
