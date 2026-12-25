// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403C2FA0(void*, void*, void*);   // 0x00000001403C2FA0
void* sub_000000014518DDA0(void*, void*, unsigned char);   // 0x000000014518DDA0
void* sub_000000014518F9C0(void*, void*);   // 0x000000014518F9C0

// 0x00000001451A0BF0
void* sub_00000001451A0BF0(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2 = *(unsigned char*)sub_000000014518F9C0(&nLocal1, &nArg2);
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140397710(pArg1);
    void* pLocal5 = sub_0000000140396240(pArg1);
    void* pLocal6 = sub_000000014518DDA0(pLocal5, pLocal4, nLocal3);
    void* pLocal7 = sub_0000000140396240(pArg1);
    sub_00000001403C2FA0(pArg1, pLocal7, pLocal6);
    return pArg1;
}
