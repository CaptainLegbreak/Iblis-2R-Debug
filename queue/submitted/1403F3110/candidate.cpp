// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
int sub_00000001403F2FF0();   // 0x00000001403F2FF0
float sub_00000001403F55E0(void*);   // 0x00000001403F55E0
void sub_00000001409D1370(void*, void*);   // 0x00000001409D1370
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x00000001403F3110
void sub_00000001403F3110(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg1;
    int nLocal2 = *pArg2;
    if (sub_00000001416CC9D0())
    {
        nLocal2 += -(nLocal2 / 40);
        int nLocal3 = g_00000001499557E0 / 2;
        int nLocal4 = -(nLocal2 / 4 - 40);
        nLocal1 += (nLocal1 - nLocal3) * nLocal4 / nLocal3;
    }
    float fLocal5 = (float)sub_00000001403F2FF0();
    int nLocal6 = (int)(fLocal5 * sub_00000001403F55E0(sub_0000000142B78350()));
    nLocal1 += g_0000000149D35D80 - nLocal6;
    nLocal2 += g_0000000149D35D84;
    sub_00000001409D1370(&nLocal1, &nLocal2);
    *pArg1 = nLocal1;
    *pArg2 = nLocal2;
}
