// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000143C8DCF0(void*, void*);   // 0x0000000143C8DCF0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C66F90
bool sub_0000000143C66F90(Buffer* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D468;
    Buffer* pLocal2 = pArg1;
    bool bLocal3 = sub_0000000143C8DCF0(pLocal1, pLocal2);
    FreeBuffer(*pArg1);
    return bLocal3;
}
