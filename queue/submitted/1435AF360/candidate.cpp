// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AF360;
struct Object_1435AF360_1;
struct Object_1435AF360_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435AF360
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_00000001435B0EC0(void*, void*);   // 0x00000001435B0EC0

// 0x00000001435AF360
unsigned char sub_00000001435AF360(Object_1435AF360_1* pArg1, void* pArg2, int* pArg3)
{
    Object_1435AF360* pLocal1 = (Object_1435AF360*)sub_00000001435B0EC0(&pArg1->n08, pArg2);
    if (!pLocal1)
        return 6;
    *pArg3 = pLocal1->n10;
    return 0;
}
