// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void sub_0000000143C6EE10(void*, void*);   // 0x0000000143C6EE10
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C54350
void sub_0000000143C54350(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6EE10(pLocal1, pArg1);
}
