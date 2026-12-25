// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D230];
    unsigned char tMember50D230;            // 0x50D230
};

extern unsigned char g_000000014B12C869;   // 0x000000014B12C869
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D059B0(void*, void*);   // 0x0000000143D059B0

// 0x0000000143C64590
void sub_0000000143C64590(void* pArg1, unsigned char nArg2)
{
    if (!g_000000014B12C869)
    {
        g_000000014B12C869 = 1;
        if (nArg2)
            return;
    }
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D230;
    sub_0000000143D059B0(pLocal1, pArg1);
}
