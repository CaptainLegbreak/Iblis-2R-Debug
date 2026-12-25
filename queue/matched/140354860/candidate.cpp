// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354860;
struct Object_140354860
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    int n88;                                // 0x88
};

void* sub_0000000143BD0AE0(void*);   // 0x0000000143BD0AE0

// 0x0000000140354860
void* sub_0000000140354860(Object_140354860* pArg1)
{
    sub_0000000143BD0AE0(&pArg1->n00);
    pArg1->n88 = 0;
    return pArg1;
}
