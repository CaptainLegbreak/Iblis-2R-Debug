// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2070;
struct Object_1419B2070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
    char _unk0x7A[0x6];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x00000001419B2070
void* sub_00000001419B2070(Object_1419B2070* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    InlineString16(&pArg1->n50);
    pArg1->n78 = 1;
    pArg1->n79 = 0;
    pArg1->p80 = (void*)-1;
    pArg1->n88 = 4;
    pArg1->n8C = 1;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    return pArg1;
}
