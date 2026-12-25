// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51AA50];
    unsigned char tMember51AA50;            // 0x51AA50
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143CC7A00(void*, void*);   // 0x0000000143CC7A00

// 0x0000000143C5CE60
void* sub_0000000143C5CE60()
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember51AA50;
    void* pLocal2;
    return *(void**)sub_0000000143CC7A00(pLocal1, &pLocal2);
}
