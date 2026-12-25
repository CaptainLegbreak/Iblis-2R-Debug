// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5BB00;
struct Object_144A5BB00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void sub_0000000144A5A1D0(void*, void*);   // 0x0000000144A5A1D0

// 0x0000000144A5BB00
void* sub_0000000144A5BB00(void* pArg1, Object_144A5BB00* pArg2)
{
    void* pLocal1 = nullptr;
    sub_0000000144A5A1D0(&pLocal1, &pArg2->n00);
    sub_0000000144A5A1D0(&pLocal1, &pArg2->n20);
    return pLocal1;
}
