// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x558D50];
    unsigned char n558D50;                  // 0x558D50
};

void* sub_0000000143C632F0(void*);   // 0x0000000143C632F0
void* sub_0000000143C63340(void*, void*);   // 0x0000000143C63340
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C63000
void* sub_0000000143C63000(void* pArg1)
{
    void* pLocal1 = sub_0000000143C632F0(pArg1);
    return sub_0000000143C63340(&sub_0000000143CA1600()->n558D50, pLocal1);
}
