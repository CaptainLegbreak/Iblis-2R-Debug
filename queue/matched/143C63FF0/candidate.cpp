// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void sub_0000000143C6ED70(void*, int, unsigned char);   // 0x0000000143C6ED70
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C63FF0
void sub_0000000143C63FF0(unsigned char nArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6ED70(pLocal1, 16, nArg1);
}
