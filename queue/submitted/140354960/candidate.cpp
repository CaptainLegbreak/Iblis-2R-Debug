// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354960;
struct Object_140354960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
};

void* sub_0000000143BD6E30(void*);   // 0x0000000143BD6E30

// 0x0000000140354960
void* sub_0000000140354960(Object_140354960* pArg1)
{
    sub_0000000143BD6E30(&pArg1->n00);
    pArg1->n28 = 0;
    return pArg1;
}
