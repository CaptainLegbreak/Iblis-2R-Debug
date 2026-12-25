// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299CF50;
struct Object_14299CF50
{
    char _unk0x00[0x1550];
    unsigned char n1550;                    // 0x1550
};

void sub_000000014298E830(void*, int);   // 0x000000014298E830

// 0x000000014299CF50
void sub_000000014299CF50(Object_14299CF50* pArg1)
{
    void* pLocal1 = &pArg1->n1550;
    sub_000000014298E830(pLocal1, 0);
}
