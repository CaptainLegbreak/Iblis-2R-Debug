// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C54B0;
struct Object_1439C54B0_1;
struct Object_1439C54B0_2;
struct Object_1439C62B0;
struct Object_1439C54B0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1439C54B0_1
{
    char _unk0x00[0x10];
};
struct Object_1439C54B0
{
    void* _unk0x00[2];
};

void* sub_00000001439C62B0(Object_1439C62B0*, float, float, float, float);   // 0x00000001439C62B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439C54B0
void* sub_00000001439C54B0(Object_1439C54B0_2* pArg1, Object_1439C54B0_1* pArg2, float fArg3)
{
    Object_1439C54B0 tLocal1;
    *pArg2 = *(Object_1439C54B0_1*)sub_00000001439C62B0((Object_1439C62B0*)(&tLocal1), pArg1->f00 * fArg3, pArg1->f04 * fArg3, pArg1->f08 * fArg3, pArg1->f0C * fArg3);
    return pArg2;
}
