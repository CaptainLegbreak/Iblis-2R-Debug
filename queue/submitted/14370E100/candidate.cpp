// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370E100;
struct Object_14370E100
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x80047];
    unsigned char n80048;                   // 0x80048
};

void sub_000000014370E140(void*);   // 0x000000014370E140

// 0x000000014370E100
void sub_000000014370E100(Object_14370E100* pArg1)
{
    sub_000000014370E140(&pArg1->n80048);
    sub_000000014370E140(&pArg1->n00);
}
