// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A215E0;
struct Object_141A215E0_1;
struct Object_141A215E0_1
{
    char _unk0x00[0x10];
};
struct Object_141A215E0
{
    Object_141A215E0_1* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x0000000141A215E0
void* sub_0000000141A215E0(Object_141A215E0* pArg1, int nArg2)
{
    if (nArg2 < 0)
        return nullptr;
    if (nArg2 >= pArg1->n0C)
        return nullptr;
    return &pArg1->p00[nArg2];
}
