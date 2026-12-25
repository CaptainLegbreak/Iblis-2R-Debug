// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001499557E0;   // 0x00000001499557E0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x0000000140489A20
void sub_0000000140489A20(int* pArg1, int* pArg2)
{
    if (sub_00000001416CC9D0())
    {
        *pArg2 = -(*pArg2 / 40) + *pArg2;
        int nLocal1 = g_00000001499557E0 / 2;
        int nLocal2 = -(*pArg2 / 4 - 40);
        *pArg1 = (*pArg1 - nLocal1) * nLocal2 / nLocal1 + *pArg1;
    }
    int nLocal3 = sub_00000001403F3050();
    int nLocal4 = *pArg1;
    *pArg1 = nLocal4 + nLocal3;
    int nLocal5 = sub_00000001403F3070();
    int nLocal6 = *pArg2;
    *pArg2 = nLocal6 + nLocal5;
}
