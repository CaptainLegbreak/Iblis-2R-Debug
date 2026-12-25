// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145361460;
struct Object_145361460
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
};

void* sub_0000000140486430(void*);   // 0x0000000140486430

// 0x0000000145361460
void* sub_0000000145361460(Object_145361460* pArg1)
{
    return (void*)((long long)sub_0000000140486430(&pArg1->n00) + pArg1->n18);
}
