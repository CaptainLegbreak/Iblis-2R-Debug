// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D088];
    unsigned char tMember50D088;            // 0x50D088
};

bool sub_0000000143C65770();   // 0x0000000143C65770
bool sub_0000000143C657A0();   // 0x0000000143C657A0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
int sub_0000000143D16570(void*);   // 0x0000000143D16570
int sub_0000000143D165D0(void*);   // 0x0000000143D165D0

// 0x0000000143C65B80
int sub_0000000143C65B80()
{
    if (sub_0000000143C65770())
        return sub_0000000143D16570(&sub_0000000143CA1600()->tMember50D088);
    else if (sub_0000000143C657A0())
        return sub_0000000143D165D0(&sub_0000000143CA1600()->tMember50D088);
    return 0;
}
