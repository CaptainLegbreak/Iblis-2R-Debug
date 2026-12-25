// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370E4E0;
struct Object_14370E4E0_1;
struct Object_14370E4E0_1
{
    char _unk0x00[0x8];
    Object_14370E4E0* p08;                  // 0x08
};
struct Object_14370E4E0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

// 0x000000014370E4E0
void* sub_000000014370E4E0(Object_14370E4E0_1* pArg1)
{
    Object_14370E4E0* pLocal1 = (Object_14370E4E0*)(&pArg1->p08->n01);
    pArg1->p08 = pLocal1;
    if (pLocal1 == (Object_14370E4E0*)0x80001)
        pArg1->p08 = nullptr;
    return pArg1;
}
