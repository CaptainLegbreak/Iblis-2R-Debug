// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6A250;
struct Object_143C6A250
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x57];
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014159F980(void*);   // 0x000000014159F980
void* sub_0000000143C697D0(void*);   // 0x0000000143C697D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C6A250
void* sub_0000000143C6A250(Object_143C6A250* pArg1)
{
    InlineString16(&pArg1->n00);
    sub_000000014159F980(&pArg1->n28);
    pArg1->p80 = nullptr;
    sub_0000000143C697D0(&pArg1->n88);
    return pArg1;
}
