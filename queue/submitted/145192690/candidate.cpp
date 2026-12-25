// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145192690;
struct Object_145192690
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void* Array_14107D940(void*);   // 0x0000000140335450
void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40

// 0x0000000145192690
void* sub_0000000145192690(Object_145192690* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    InlineString16(&pArg1->n50);
    sub_0000000145167E40(&pArg1->n78);
    Map_1413144C0(&pArg1->nB0);
    Map_1413144C0(&pArg1->nD0);
    Array_14107D940(&pArg1->nF0);
    return pArg1;
}
