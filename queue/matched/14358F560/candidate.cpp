// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14358F560;
struct Object_14358F560_1;
struct Object_14358F560_1
{
    char _unk0x00[0x8];
    Object_14358F560* p08;                  // 0x08
    unsigned int n10;                       // 0x10
};
struct Object_14358F560
{
    char _unk0x00[0xA8];
};

// 0x000000014358F560
void* sub_000000014358F560(Object_14358F560_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n10];
}
