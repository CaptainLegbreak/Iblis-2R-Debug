// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C56C0;
struct Object_1439C56C0_1;
struct Object_1439C56C0_2;
struct Object_1439C56C0_3;
struct Object_1439C56C0_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1439C56C0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1439C56C0_1
{
    char _unk0x00[0x10];
};
struct Object_1439C56C0
{
    void* _unk0x00[2];
};

void* sub_00000001439C62B0(void*, float, float, float, float);   // 0x00000001439C62B0

// 0x00000001439C56C0
void* sub_00000001439C56C0(Object_1439C56C0_2* pArg1, Object_1439C56C0_1* pArg2, Object_1439C56C0_3* pArg3)
{
    Object_1439C56C0 tLocal1;
    *pArg2 = *(Object_1439C56C0_1*)sub_00000001439C62B0(&tLocal1, pArg1->f00 + pArg3->f00, pArg1->f04 + pArg3->f04, pArg1->f08 + pArg3->f08, pArg1->f0C + pArg3->f0C);
    return pArg2;
}
