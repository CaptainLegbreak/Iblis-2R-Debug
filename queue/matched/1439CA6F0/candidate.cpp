// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001483BA9F0[];   // 0x00000001483BA9F0
extern int g_00000001483BAA00[];   // 0x00000001483BAA00
extern unsigned char g_000000014B0E7B5D;   // 0x000000014B0E7B5D

// 0x00000001439CA6F0
void sub_00000001439CA6F0(int* pArg1, int nArg2, int nArg3)
{
    if (g_000000014B0E7B5D)
    {
        int nLocal1;
        int nLocal2;
        int nLocal3;
        switch (nArg3)
        {
        case 0:
            pArg1[0] = nArg2 == 7 ? 0x8A1080FF : -1;
            nLocal3 = 0;
            for (; nLocal3 < 3; ++nLocal3)
            {
                pArg1[nLocal3 + 1] = nArg2 == nLocal3 + 1 ? 0x8A1080FF : g_00000001483BA9F0[nLocal3];
                pArg1[nLocal3 + 4] = nArg2 == nLocal3 + 4 ? 0x8A1080FF : g_00000001483BAA00[nLocal3];
                pArg1[nLocal3 + 4] = nArg2 == 7 ? 0x8A1080FF : pArg1[nLocal3 + 4];
            }
            break;
        case 1:
            pArg1[0] = nArg2 == 11 ? 0x8A1080FF : -1;
            nLocal2 = 0;
            for (; nLocal2 < 3; ++nLocal2)
            {
                pArg1[nLocal2 + 1] = nArg2 == nLocal2 + 8 ? 0x8A1080FF : g_00000001483BA9F0[nLocal2];
            }
            break;
        case 2:
            pArg1[0] = nArg2 == 15 ? 0x8A1080FF : -1;
            nLocal1 = 0;
            for (; nLocal1 < 3; ++nLocal1)
            {
                pArg1[nLocal1 + 1] = nArg2 == nLocal1 + 12 ? 0x8A1080FF : g_00000001483BA9F0[nLocal1];
            }
        }
        return;
    }
    for (int nLocal4 = 0; nLocal4 < 7; ++nLocal4)
    {
        pArg1[nLocal4] = 0x99999999;
    }
}
