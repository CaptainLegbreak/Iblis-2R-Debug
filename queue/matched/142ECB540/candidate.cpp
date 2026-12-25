// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ECB540;
struct Object_142ECB540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
};

void sub_0000000142ECB370(void*);   // 0x0000000142ECB370
void sub_0000000142ECB4D0(void*);   // 0x0000000142ECB4D0

// 0x0000000142ECB540
void sub_0000000142ECB540(Object_142ECB540* pArg1)
{
    sub_0000000142ECB370(&pArg1->n80);
    sub_0000000142ECB4D0(&pArg1->n00);
}
