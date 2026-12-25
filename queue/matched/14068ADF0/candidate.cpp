// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068ADF0;
struct Object_14068ADF0_1;
struct Object_14068ADF0_1
{
    Object_14068ADF0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14068ADF0
{
    char _unk0x00[0x1CC];
};

// 0x000000014068ADF0
void* sub_000000014068ADF0(Object_14068ADF0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
