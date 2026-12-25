// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x549CB0];
    unsigned char tMember549CB0;            // 0x549CB0
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CE7A60(void*, unsigned char);   // 0x0000000143CE7A60

// 0x0000000143C5C980
void sub_0000000143C5C980(unsigned char nArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember549CB0;
    sub_0000000143CE7A60(pLocal1, nArg1);
}
