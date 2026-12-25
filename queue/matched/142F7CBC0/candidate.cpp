// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F7CBC0;
struct Object_142F7CBC0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000142F7DAD0(void*);   // 0x0000000142F7DAD0
void* sub_0000000142F9CD80(void*);   // 0x0000000142F9CD80

// 0x0000000142F7CBC0
void* sub_0000000142F7CBC0(Object_142F7CBC0* pArg1)
{
    sub_0000000142F7DAD0(pArg1);
    sub_0000000142F9CD80(&pArg1->n30);
    return pArg1;
}
