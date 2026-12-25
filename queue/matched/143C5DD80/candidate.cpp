// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record;

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CA2350(void*, void*, unsigned char);   // 0x0000000143CA2350

// 0x0000000143C5DD80
bool sub_0000000143C5DD80(void* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    sub_0000000143CA1600_Record* pLocal2 = sub_0000000143CA1600();
    bLocal1 = sub_0000000143CA2350(pLocal2, pArg1, nArg2);
    return bLocal1;
}
