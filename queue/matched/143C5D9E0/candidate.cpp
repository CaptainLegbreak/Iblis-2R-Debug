// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510258];
    unsigned char n510258;                  // 0x510258
};

void* sub_0000000143C5F160(void*);   // 0x0000000143C5F160
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CBA9F0(void*, void*, void*);   // 0x0000000143CBA9F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C5D9E0
bool sub_0000000143C5D9E0(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &sub_0000000143CA1600()->n510258;
    void* pLocal3 = sub_0000000143C5F160(pArg2);
    bLocal1 = sub_0000000143CBA9F0(pLocal2, pArg1, pLocal3);
    return bLocal1;
}
