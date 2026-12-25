// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A59740
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void* sub_0000000144A5CA60(void*);   // 0x0000000144A5CA60
void* sub_0000000144A5CB20(void*);   // 0x0000000144A5CB20

// 0x0000000144A59740
void* sub_0000000144A59740(Object_144A59740* pArg1)
{
    return (void*)((long long)sub_0000000144A5CA60(&pArg1->n00) + (long long)sub_0000000144A5CB20(&pArg1->n20));
}
