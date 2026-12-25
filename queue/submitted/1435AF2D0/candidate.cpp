// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AF2D0;
struct Object_1435AF2D0_1;
struct Object_1435AF2D0_1
{
    char _unk0x00[0x28];
};
struct Object_1435AF2D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001435B0EC0(void*, void*);   // 0x00000001435B0EC0

// 0x00000001435AF2D0
unsigned char sub_00000001435AF2D0(Object_1435AF2D0* pArg1, void* pArg2, Object_1435AF2D0_1* pArg3)
{
    if (!sub_00000001435B0EC0(&pArg1->n08, pArg2))
        return 6;
    Object_1435AF2D0_1 tLocal1 = {};
    *pArg3 = tLocal1;
    return 0;
}
