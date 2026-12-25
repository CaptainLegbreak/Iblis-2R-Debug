// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068AD60;
struct Object_14068AD60_1;
struct Object_14068AD60_1
{
    Object_14068AD60* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14068AD60
{
    char _unk0x00[0xC0];
};

// 0x000000014068AD60
void* sub_000000014068AD60(Object_14068AD60_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
