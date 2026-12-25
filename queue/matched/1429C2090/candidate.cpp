// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C2090;
struct Object_1429C2090
{
    char _unk0x00[0x1550];
    unsigned char n1550;                    // 0x1550
};

void sub_000000014298B380(void*);   // 0x000000014298B380

// 0x00000001429C2090
void sub_00000001429C2090(Object_1429C2090* pArg1)
{
    sub_000000014298B380(&pArg1->n1550);
}
