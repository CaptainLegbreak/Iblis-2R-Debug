// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145147000;
struct Object_145147000
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0

// 0x0000000145147000
void* sub_0000000145147000(Object_145147000* pArg1)
{
    InlineString16(&pArg1->n00);
    Map_1413144C0(&pArg1->n28);
    pArg1->n48 = 0;
    pArg1->n4C = 8;
    return pArg1;
}
