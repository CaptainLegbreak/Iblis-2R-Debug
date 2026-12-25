// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E4B970;
struct Object_143E4B970_1;
struct Object_143E4B970_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    int nA8;                                // 0xA8
};
struct Object_143E4B970
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    int nA8;                                // 0xA8
};

void* sub_0000000143E4BD60(void*, void*);   // 0x0000000143E4BD60

// 0x0000000143E4B970
void* sub_0000000143E4B970(Object_143E4B970* pArg1, Object_143E4B970_1* pArg2)
{
    sub_0000000143E4BD60(&pArg1->n00, &pArg2->n00);
    pArg1->nA8 = pArg2->nA8;
    return pArg1;
}
