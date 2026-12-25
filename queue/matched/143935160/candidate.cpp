// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143935160;
struct Object_143935160_1;
struct Object_143935160_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143935160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

bool sub_00000001439327A0(void*, void*);   // 0x00000001439327A0

// 0x0000000143935160
bool sub_0000000143935160(Object_143935160* pArg1, Object_143935160_1* pArg2)
{
    return sub_00000001439327A0(&pArg1->n00, &pArg2->n00) && sub_00000001439327A0(&pArg1->n08, &pArg2->n08);
}
