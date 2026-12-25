// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D230];
    unsigned char tMember50D230;            // 0x50D230
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D05940(void*, void*, void*, unsigned short, unsigned char);   // 0x0000000143D05940

// 0x0000000143C64530
void sub_0000000143C64530(void* pArg1, void* pArg2, unsigned short nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char nArg9)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D230;
    sub_0000000143D05940(pLocal1, pArg1, pArg2, nArg3, nArg9);
}
