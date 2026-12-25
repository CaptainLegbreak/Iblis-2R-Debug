// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record;
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D088];
    unsigned char tMember50D088;            // 0x50D088
};

bool sub_0000000143C65770();   // 0x0000000143C65770
bool sub_0000000143C657A0();   // 0x0000000143C657A0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D164D0(void*, void*);   // 0x0000000143D164D0
bool sub_0000000143D16520(void*, void*);   // 0x0000000143D16520

// 0x0000000143C65E50
bool sub_0000000143C65E50(void* pArg1, unsigned char nArg2)
{
    if (sub_0000000143C65770())
    {
        void* pLocal1 = &sub_0000000143CA1600()->tMember50D088;
        return sub_0000000143D164D0(pLocal1, pArg1);
    }
    else if (nArg2 && sub_0000000143C657A0())
    {
        void* pLocal2 = &sub_0000000143CA1600()->tMember50D088;
        return sub_0000000143D16520(pLocal2, pArg1);
    }
    return false;
}
