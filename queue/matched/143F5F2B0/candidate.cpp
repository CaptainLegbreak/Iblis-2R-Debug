// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F5F2B0;
struct Object_143F5F2B0
{
    char _unk0x00[0x1AA];
    unsigned char n1AA;                     // 0x1AA
};

void sub_00000001404D5D20();   // 0x00000001404D5D20
void sub_000000014069EEC0();   // 0x000000014069EEC0
bool sub_000000014158F0B0();   // 0x000000014158F0B0

// 0x0000000143F5F2B0
void sub_0000000143F5F2B0(Object_143F5F2B0* pArg1)
{
    pArg1->n1AA = 0;
    sub_00000001404D5D20();
    if (!sub_000000014158F0B0())
        sub_000000014069EEC0();
}
