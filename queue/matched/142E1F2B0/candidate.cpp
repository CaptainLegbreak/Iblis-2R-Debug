// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1F2B0;
struct Object_142E1F2B0_1;
struct Object_142E1F2B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};
struct Object_142E1F2B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};

void sub_0000000141A42700(void*, void*);   // 0x0000000141A42700
void sub_0000000142DB1150(void*, void*);   // 0x0000000142DB1150

// 0x0000000142E1F2B0
void sub_0000000142E1F2B0(Object_142E1F2B0* pArg1, Object_142E1F2B0_1* pArg2)
{
    sub_0000000142DB1150(&pArg1->n00, &pArg2->n00);
    sub_0000000141A42700(&pArg1->n08, &pArg2->n08);
    sub_0000000141A42700(&pArg1->n0C, &pArg2->n0C);
}
