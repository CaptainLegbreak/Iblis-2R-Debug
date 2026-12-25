// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F5A630;
struct Object_143F5A630
{
    char _unk0x00[0xB88];
    int anB88[1];                           // 0xB88
    char _unk0xB8C[0x8];
    int nB94;                               // 0xB94
    unsigned char nB98;                     // 0xB98
};

int sub_00000001403F2ED0();   // 0x00000001403F2ED0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool GetRenderingToHD();   // 0x000000014158F0B0
bool sub_0000000143F5A450(int);   // 0x0000000143F5A450

// 0x0000000143F5A630
int sub_0000000143F5A630(Object_143F5A630* pArg1)
{
    if (pArg1->nB98 && (sub_00000001403F2ED0() == 3 || sub_00000001404032B0(9) || sub_00000001404032B0(27)))
        return 0;
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < pArg1->nB94; ++nLocal2)
    {
        int nLocal3 = pArg1->anB88[nLocal2];
        int nLocal4 = 1 << nLocal2;
        if (sub_0000000143F5A450(nLocal3))
        {
            if (!pArg1->nB98)
                nLocal1 |= nLocal4;
            else
            {
                switch (nLocal3)
                {
                case 0:
                    if (!sub_00000001404032B0(4) && !sub_00000001404032B0(11) && (!sub_00000001404032B0(21) || !sub_00000001404032B0(1)))
                    {
                        if (GetRenderingToHD() && (sub_00000001404032B0(3) || sub_00000001404032B0(5)))
                            break;
                        nLocal1 |= nLocal4;
                    }
                    break;
                case 1:
                    if (!sub_00000001404032B0(2) && (!sub_00000001404032B0(21) || !sub_00000001404032B0(1)) && (!sub_00000001404032B0(21) || !sub_00000001404032B0(4)) && !sub_00000001404032B0(11))
                    {
                        if (GetRenderingToHD() && (sub_00000001404032B0(3) || sub_00000001404032B0(5)))
                            break;
                        nLocal1 |= nLocal4;
                    }
                    break;
                case 2:
                    if (!sub_00000001404032B0(14))
                    {
                        if (GetRenderingToHD() && (sub_00000001404032B0(3) || sub_00000001404032B0(5)))
                            break;
                        nLocal1 |= nLocal4;
                    }
                }
            }
        }
    }
    return nLocal1;
}
