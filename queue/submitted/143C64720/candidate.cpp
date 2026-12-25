// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x558D78];
    unsigned char tMember558D78;            // 0x558D78
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D08880(void*, void*);   // 0x0000000143D08880

// 0x0000000143C64720
void sub_0000000143C64720(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember558D78;
    sub_0000000143D08880(pLocal1, pArg1);
}
