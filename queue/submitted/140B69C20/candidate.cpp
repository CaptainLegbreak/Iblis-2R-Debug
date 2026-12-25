// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgStrc;

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
void* sub_0000000140A2A820(unsigned char, void*, int);   // 0x0000000140A2A820
void* sub_0000000140B39EC0(unsigned char, void*, int);   // 0x0000000140B39EC0
void sub_0000000140B69B10(unsigned char, void*, int);   // 0x0000000140B69B10

// 0x0000000140B69C20
void DRLGOUTPLACE_AddLevelOrths(unsigned char nArg1, D2DrlgStrc* pArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = nArg3; nLocal1 <= nArg4; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        int* pLocal3 = (int*)sub_00000001409A68D0(nArg1, pArg2, nLocal2);
        if (*pLocal3 == 3)
        {
            int* pLocal4 = (int*)sub_0000000140A2A820(nArg1, pArg2, nLocal2);
            int* pLocal5 = (int*)sub_0000000140B39EC0(nArg1, pArg2, nLocal2);
            for (int nLocal6 = 0; nLocal6 < 8; ++nLocal6)
            {
                if (pLocal4[nLocal6] != 0 && pLocal5[nLocal6] == -1)
                    sub_0000000140B69B10(nArg1, pLocal3, pLocal4[nLocal6]);
            }
        }
    }
}
