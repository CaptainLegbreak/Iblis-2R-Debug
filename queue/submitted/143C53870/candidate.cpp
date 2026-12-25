// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C53870;
struct Object_143C53870
{
    void* _unk0x00[5];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void* sub_0000000143C58460(void*);   // 0x0000000143C58460
void* sub_0000000143C58D30(void*, void*);   // 0x0000000143C58D30
void sub_0000000143C59370(void*);   // 0x0000000143C59370
void sub_0000000143C8E250(void*, int, void*);   // 0x0000000143C8E250
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C53870
void sub_0000000143C53870(int nArg1, void* pArg2)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D468;
    Object_143C53870 tLocal2;
    Object_143C53870* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000143C58D30(pLocal3, sub_0000000143C58460(pArg2));
    sub_0000000143C8E250(pLocal1, nArg1, pLocal4);
    sub_0000000143C59370(pArg2);
}
