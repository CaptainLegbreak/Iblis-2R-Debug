// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145795080;
struct Object_145795080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_0000000145157B40(void*);   // 0x0000000145157B40
void sub_0000000145795060(void*);   // 0x0000000145795060

// 0x0000000145795080
void sub_0000000145795080(Object_145795080* pArg1)
{
    sub_0000000145157B40(&pArg1->n30);
    sub_00000001404B6510(&pArg1->n18);
    sub_00000001404B6510(&pArg1->n08);
    sub_0000000145795060(pArg1);
}
