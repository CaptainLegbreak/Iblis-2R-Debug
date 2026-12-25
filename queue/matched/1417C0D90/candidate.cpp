// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417C0D90;
struct Object_1417C0D90_1;
struct Object_1417C0D90_2;
struct Object_1417C0D90_3;
struct Object_1417C0D90
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    Object_1417C0D90_1* p08;            // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_1417C0D90_1
{
    char _unk0x00[0x100];
    float f100;                         // 0x100
    float f104;                         // 0x104
};
struct Object_1417C0D90_2
{
    float f00;                          // 0x00
};
struct Object_1417C0D90_3
{
    float f00;                          // 0x00
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_00000001417C4900(void*, int, void*, void*);   // 0x00000001417C4900

// 0x00000001417C0D90
void sub_00000001417C0D90(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1417C0D90 tLocal1;
    tLocal1.p18 = &tLocal1.n20;
    tLocal1.p08 = (Object_1417C0D90_1*)sub_00000001417C4900(pArg1, nArg2, pArg3, sub_000000014108FAF0(tLocal1.p18, pArg4));
    tLocal1.f04 = tLocal1.p08->f100;
    tLocal1.f00 = tLocal1.p08->f104;
    tLocal1.f10 = ((Object_1417C0D90_2*)sub_00000001405EDAB0(&tLocal1.f04, &tLocal1))->f00;
    tLocal1.f14 = ((Object_1417C0D90_3*)sub_0000000140547790(&tLocal1.f04, &tLocal1))->f00;
    *(long long*)((char*)tLocal1.p08 + 256) = *(long long*)((char*)&tLocal1 + 16);
    sub_0000000141035170(pArg4);
}
