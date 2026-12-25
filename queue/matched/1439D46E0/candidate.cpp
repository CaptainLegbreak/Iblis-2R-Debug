// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D46E0;
struct Object_1439D46E0_1;
struct Object_1439D46E0_2;
struct Object_1439D46E0_2
{
    char _unk0x00[0x10];
};
struct Object_1439D46E0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1439D46E0
{
    char _unk0x00[0x10];
};

void* sub_00000001439D47B0(void*, void*);   // 0x00000001439D47B0
void sub_00000001439D4C60(void*, float, float, float, float);   // 0x00000001439D4C60

// 0x00000001439D46E0
void* sub_00000001439D46E0(Object_1439D46E0* pArg1, Object_1439D46E0* pArg2, Object_1439D46E0_1* pArg3)
{
    sub_00000001439D4C60(pArg1, pArg3->f00, pArg3->f04, pArg3->f08, pArg3->f0C);
    Object_1439D46E0_2 tLocal1;
    sub_00000001439D47B0(pArg1, &tLocal1);
    *pArg2 = *pArg1;
    return pArg2;
}
