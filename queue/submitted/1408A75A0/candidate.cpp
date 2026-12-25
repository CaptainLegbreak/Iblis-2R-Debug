// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408A75A0;
struct Object_1408A75A0_1;
struct Object_1408A75A0_2;
struct Object_1408A75A0_2
{
    void* _unk0x00[8];
};
struct Object_1408A75A0_1
{
    char _unk0x00[0x40];
};
struct Object_1408A75A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};

void* sub_00000001408A73E0(void*, void*, void*, void*);   // 0x00000001408A73E0

// 0x00000001408A75A0
void* sub_00000001408A75A0(Object_1408A75A0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1408A75A0 tLocal1;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 1.0f;
    tLocal1.f08 = 1.0f;
    Object_1408A75A0_1 tLocal2;
    Object_1408A75A0_2 tLocal3;
    tLocal2 = *(Object_1408A75A0_1*)sub_00000001408A73E0(&tLocal3, pArg2, pArg3, &tLocal1);
    *pArg1 = tLocal2;
    return pArg1;
}
