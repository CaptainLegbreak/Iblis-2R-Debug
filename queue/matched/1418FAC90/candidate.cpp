// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418FAC90;
struct Object_1418FAC90_1;
struct Object_1418FAC90_2;
struct Object_1418FAC90_2
{
    char _unk0x00[0x10];
    Object_1418FAC90_1* p10;                // 0x10
};
struct Object_1418FAC90_1
{
    char _unk0x00[0x8];
    Object_1418FAC90_2* p08;                // 0x08
    Object_1418FAC90_1* p10;                // 0x10
    Object_1418FAC90* p18;                  // 0x18
};
struct Object_1418FAC90
{
    char _unk0x00[0x10];
    Object_1418FAC90_1* p10;                // 0x10
};

// 0x00000001418FAC90
void sub_00000001418FAC90(void* pArg1, Object_1418FAC90_1* pArg2)
{
    Object_1418FAC90* pLocal1 = pArg2->p18;
    if (pArg2 == pLocal1->p10)
        pLocal1->p10 = pArg2->p10;
    else
    {
        pArg2->p08->p10 = pArg2->p10;
        if (pArg2->p10)
            pArg2->p10->p08 = pArg2->p08;
    }
    pArg2->p18 = nullptr;
}
