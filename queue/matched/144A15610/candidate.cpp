// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A15610;
struct Object_144A15610
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void sub_0000000144A1F590(void*, void*);   // 0x0000000144A1F590

// 0x0000000144A15610
void sub_0000000144A15610(Object_144A15610* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nB0;
    sub_0000000144A1F590(pLocal1, pArg2);
}
