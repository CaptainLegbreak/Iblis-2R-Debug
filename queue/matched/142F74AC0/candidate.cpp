// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F74AC0;
struct Object_142F74AC0
{
    char _unk0x00[0xC91];
    unsigned char nC91;                     // 0xC91
};

void sub_0000000142F74B00(void*);   // 0x0000000142F74B00

// 0x0000000142F74AC0
void sub_0000000142F74AC0(Object_142F74AC0* pArg1)
{
    if (pArg1->nC91)
    {
        pArg1->nC91 = 0;
        sub_0000000142F74B00(pArg1);
    }
}
