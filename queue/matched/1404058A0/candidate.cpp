// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0

// 0x00000001404058A0
void sub_00000001404058A0(int* pArg1, int* pArg2)
{
    float fLocal1 = (float)sub_0000000140348780() / (float)g_00000001499557E0;
    float fLocal2 = (float)sub_00000001403487C0() / (float)g_00000001499557E4;
    float fLocal3 = (float)sub_0000000140348780();
    float fLocal4 = fLocal3 / (float)sub_00000001403487C0();
    if (fLocal4 > 1.0f)
    {
        int nLocal5 = (int)(fLocal2 * (float)g_00000001499557E0);
        int nLocal6 = (sub_0000000140348780() - nLocal5) / 2;
        *pArg1 = (int)((float)*pArg1 * fLocal2 + (float)nLocal6);
        *pArg2 = (int)((float)*pArg2 * fLocal2);
        return;
    }
    int nLocal7 = (int)(fLocal1 * (float)g_00000001499557E4);
    int nLocal8 = (sub_00000001403487C0() - nLocal7) / 2;
    *pArg1 = (int)((float)*pArg1 * fLocal1);
    *pArg2 = (int)((float)*pArg2 * fLocal1 + (float)nLocal8);
}
