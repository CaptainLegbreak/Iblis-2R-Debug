// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D6F20;
struct Object_1442D6F20
{
    char _unk0x00[0x1CB88];
    int n1CB88;                             // 0x1CB88
    char _unk0x1CB8C[0x454C];
    double d210D8;                          // 0x210D8
    char _unk0x210E0[0x29B0];
    int n23A90;                             // 0x23A90
    int n23A94;                             // 0x23A94
    int n23A98;                             // 0x23A98
};

extern int g_0000000148A2C510[];   // 0x0000000148A2C510

// 0x00000001442D6F20
void sub_00000001442D6F20(Object_1442D6F20* pArg1)
{
    int nLocal1 = (int)(1000000.0 / pArg1->d210D8);
    nLocal1 = nLocal1 * (16 - pArg1->n1CB88) / 16;
    if (pArg1->n23A94 < nLocal1 && pArg1->n23A90 - pArg1->n23A94 < nLocal1)
    {
        if (pArg1->n23A94 == 0)
            pArg1->n23A98 = 4;
        else
        {
            if (nLocal1 * 100 < pArg1->n23A90 * 95)
            {
                pArg1->n23A98 += 2;
                pArg1->n23A94 = 0;
                pArg1->n23A90 = 0;
                if (pArg1->n23A98 > 16)
                    pArg1->n23A98 = 16;
            }
            if (nLocal1 * 100 > pArg1->n23A90 * g_0000000148A2C510[pArg1->n23A98])
            {
                --pArg1->n23A98;
                pArg1->n23A94 = 0;
                pArg1->n23A90 = 0;
                if (pArg1->n23A98 < 4)
                    pArg1->n23A98 = 4;
            }
        }
        return;
    }
    pArg1->n23A98 += 4;
    if (pArg1->n23A98 > 16)
        pArg1->n23A98 = 16;
    pArg1->n23A94 = 0;
    pArg1->n23A90 = 0;
}
