// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145361430;
struct Object_145361430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0

// 0x0000000145361430
void* sub_0000000145361430(Object_145361430* pArg1)
{
    return (void*)((long long)sub_000000014039A0F0(&pArg1->n00) - pArg1->n18);
}
