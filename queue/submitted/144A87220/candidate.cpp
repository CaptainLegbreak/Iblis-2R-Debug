// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A87220;
struct Object_144A87220
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2A7];
    unsigned char n2A8;                     // 0x2A8
};

void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_0000000144A997A0(void*);   // 0x0000000144A997A0

// 0x0000000144A87220
void* sub_0000000144A87220(Object_144A87220* pArg1)
{
    sub_0000000144A997A0(&pArg1->n00);
    sub_000000014055D2E0(&pArg1->n2A8);
    return pArg1;
}
