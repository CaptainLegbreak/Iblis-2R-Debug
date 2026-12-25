// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FE28];
    unsigned char tMember50FE28;            // 0x50FE28
};

extern unsigned char g_0000000148720561;   // 0x0000000148720561
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CDF6A0(void*, void*);   // 0x0000000143CDF6A0
void* sub_0000000143DCA800(void*, unsigned char);   // 0x0000000143DCA800

// 0x0000000143DCA560
void sub_0000000143DCA560(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50FE28;
    int nLocal2;
    void* pLocal3 = &nLocal2;
    void* pLocal4 = sub_0000000143DCA800(pLocal3, g_0000000148720561);
    sub_0000000143CDF6A0(pLocal1, pLocal4);
}
