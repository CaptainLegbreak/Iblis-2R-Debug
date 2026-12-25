// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B3FC00;
struct Object_142B3FC00_1;
struct Object_142B3FC00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};
struct Object_142B3FC00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_0000000142B3F6D0(void*, void*);   // 0x0000000142B3F6D0
// iblis: differs its result is used here
void* sub_0000000142B3F730(void*, void*);   // 0x0000000142B3F730

// 0x0000000142B3FC00
void* sub_0000000142B3FC00(Object_142B3FC00* pArg1, Object_142B3FC00_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_0000000142B3F6D0(&pArg1->n08, &pArg2->n08);
    sub_0000000142B3F730(&pArg1->n20, &pArg2->n20);
    return pArg1;
}
