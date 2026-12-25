// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145317AB0;
struct Object_145317AB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void sub_000000014512CF70(void*);   // 0x000000014512CF70
void sub_0000000145317A50(void*);   // 0x0000000145317A50
void sub_0000000145317A70(void*);   // 0x0000000145317A70
void sub_0000000145317A90(void*);   // 0x0000000145317A90

// 0x0000000145317AB0
void sub_0000000145317AB0(Object_145317AB0* pArg1)
{
    sub_0000000145317A50(&pArg1->n58);
    sub_0000000145317A70(&pArg1->n38);
    sub_0000000145317A90(&pArg1->n18);
    sub_000000014512CF70(&pArg1->n00);
}
