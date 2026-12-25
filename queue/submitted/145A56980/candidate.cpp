// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140883C50(void*, void*);   // 0x0000000140883C50
void* sub_00000001452985C0(void*, void*);   // 0x00000001452985C0
void* sub_00000001452A3300(void*);   // 0x00000001452A3300
void* sub_00000001452A3360(void*);   // 0x00000001452A3360
void* sub_0000000145A552A0(void*, unsigned char);   // 0x0000000145A552A0

// 0x0000000145A56980
void* sub_0000000145A56980(void* pArg1)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_0000000145A552A0(pLocal1, nLocal2);
    void* pLocal3 = sub_00000001452A3300(pArg1);
    unsigned char nLocal4;
    void* pLocal5 = sub_00000001452985C0(&nLocal4, sub_00000001452A3360(pArg1));
    sub_0000000140883C50(pLocal3, pLocal5);
    return pArg1;
}
