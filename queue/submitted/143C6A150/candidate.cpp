// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D230];
    unsigned char tMember50D230;            // 0x50D230
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D05C60(void*, void*, int, unsigned short);   // 0x0000000143D05C60

// 0x0000000143C6A150
void sub_0000000143C6A150(void* pArg1, int nArg2, unsigned short nArg3)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D230;
    sub_0000000143D05C60(pLocal1, pArg1, nArg2, nArg3);
}
