// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141387EF0;
struct Object_141387EF0_1;
struct Object_141387EF0_1
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
};
struct Object_141387EF0
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
};

// 0x0000000141387EF0
void* sub_0000000141387EF0(Object_141387EF0_1* pArg1, Object_141387EF0* pArg2)
{
    if (pArg2->n08 <= pArg1->n08)
        return (void*)(pArg1->n08 - pArg2->n08);
    else
        return (void*)(-(pArg2->n08 - pArg1->n08));
}
