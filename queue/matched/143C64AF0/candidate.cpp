// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51A930];
    unsigned char tMember51A930;            // 0x51A930
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D0BCB0(void*, unsigned char);   // 0x0000000143D0BCB0

// 0x0000000143C64AF0
void sub_0000000143C64AF0(unsigned char nArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember51A930;
    sub_0000000143D0BCB0(pLocal1, nArg1);
}
