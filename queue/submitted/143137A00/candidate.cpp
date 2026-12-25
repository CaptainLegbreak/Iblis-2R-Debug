// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1430C1B30;
struct Object_143137A00;
struct Object_143137A00_1;
struct Object_143137A00_2;
struct Object_143137A00_3;
struct alignas(8) Object_143137A00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
};
struct Object_143137A00_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3A7];
    unsigned char n3B0;                 // 0x3B0
};
struct Object_143137A00_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143137A00_3
{
    long long _unk0x00[2];
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014313A8C0(Object_1430C1B30*);   // 0x000000014313A8C0

// 0x0000000143137A00
void sub_0000000143137A00(Object_143137A00_1* pArg1, Object_143137A00_2* pArg2)
{
    Object_143137A00 tLocal1;
    tLocal1.n0C = 0x800;
    tLocal1.f78 = 1.0f;
    tLocal1.f7C = 0.0f;
    __stosb((unsigned char*)(&tLocal1.n80), 0, 8);
    tLocal1.p38 = &pArg1->n08;
    tLocal1.p10 = &tLocal1.n50;
    tLocal1.p20 = sub_0000000142C86A90(tLocal1.p10, 0);
    tLocal1.n00 = sub_0000000141023070(1, 4);
    tLocal1.n04 = 0x800;
    tLocal1.n08 = 0x800;
    tLocal1.p18 = (void*)(*(long long*)((char*)&tLocal1 + 4));
    tLocal1.p28 = tLocal1.p18;
    tLocal1.p30 = pArg2->p10;
    *(Object_143137A00_3*)(&tLocal1.n40) = *(Object_143137A00_3*)(&tLocal1.f78);
    sub_00000001430C0550(tLocal1.p38, tLocal1.p30, tLocal1.p28, tLocal1.n00, 5, 131, &pArg1->n3B0, (void*)"Terrain Height", 2, tLocal1.p20, &tLocal1.n40, 1, 0);
    sub_000000014313A8C0((Object_1430C1B30*)(&pArg1->n08));
}
