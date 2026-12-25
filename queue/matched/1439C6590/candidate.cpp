// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C6590;
struct Object_1439C6590_1;
struct Object_1439C6590_2;
struct Object_1439C6590_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1439C6590_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_1439C6590
{
    char _unk0x00[0x10];
};

float sub_00000001439D4100(void*, void*);   // 0x00000001439D4100
void sub_00000001439D46E0(void*, void*, void*);   // 0x00000001439D46E0

// 0x00000001439C6590
void* sub_00000001439C6590(Object_1439C6590_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1439C6590 tLocal1;
    Object_1439C6590_1 tLocal2;
    sub_00000001439D46E0(&tLocal2, &tLocal1, pArg3);
    Object_1439C6590_2 tLocal3;
    tLocal3.f0C = sub_00000001439D4100(&tLocal2, pArg2);
    tLocal3.f00 = tLocal2.f00;
    tLocal3.f04 = tLocal2.f04;
    tLocal3.f08 = tLocal2.f08;
    *pArg1 = tLocal3;
    return pArg1;
}
