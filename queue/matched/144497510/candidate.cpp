// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144497140;
struct Object_144497510;
struct Object_144497510
{
    double d00;                             // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    long long n20;                          // 0x20
    char _unk0x28[0x18];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    long long n48;                          // 0x48
    long long n50;                          // 0x50
    char _unk0x58[0x70];
};
struct Object_144497140
{
    char _unk0x00[0x1B344];
    int n1B344;                             // 0x1B344
    char _unk0x1B348[0x8];
    int n1B350;                             // 0x1B350
    int n1B354;                             // 0x1B354
    int n1B358;                             // 0x1B358
    char _unk0x1B35C[0xD74];
    int n1C0D0;                             // 0x1C0D0
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0xAD0];
    int n1CBA8;                             // 0x1CBA8
    int n1CBAC;                             // 0x1CBAC
    int n1CBB0;                             // 0x1CBB0
    char _unk0x1CBB4[0xC];
    long long n1CBC0;                       // 0x1CBC0
    long long n1CBC8;                       // 0x1CBC8
    char _unk0x1CBD0[0x18];
    int n1CBE8;                             // 0x1CBE8
    char _unk0x1CBEC[0x4C];
    int n1CC38;                             // 0x1CC38
    char _unk0x1CC3C[0x28];
    unsigned int n1CC64;                    // 0x1CC64
    char _unk0x1CC68[0x198];
    int n1CE00;                             // 0x1CE00
    char _unk0x1CE04[0x4214];
    int n21018;                             // 0x21018
    char _unk0x2101C[0x4];
    int an21020[1];                         // 0x21020
    char _unk0x21024[0x1C];
    int n21040;                             // 0x21040
    int n21044;                             // 0x21044
    int n21048;                             // 0x21048
    int n2104C;                             // 0x2104C
    int n21050;                             // 0x21050
    int n21054;                             // 0x21054
    int n21058;                             // 0x21058
    char _unk0x2105C[0x28];
    int n21084;                             // 0x21084
    int n21088;                             // 0x21088
    int n2108C;                             // 0x2108C
    int n21090;                             // 0x21090
    char _unk0x21094[0x24];
    int n210B8;                             // 0x210B8
    char _unk0x210BC[0x4];
    int n210C0;                             // 0x210C0
    char _unk0x210C4[0x4];
    long long n210C8;                       // 0x210C8
    int n210D0;                             // 0x210D0
    char _unk0x210D4[0x14];
    long long n210E8;                       // 0x210E8
    long long n210F0;                       // 0x210F0
    char _unk0x210F8[0x1C];
    int n21114;                             // 0x21114
    int n21118;                             // 0x21118
    int n2111C;                             // 0x2111C
    int n21120;                             // 0x21120
    int n21124;                             // 0x21124
    int n21128;                             // 0x21128
    int n2112C;                             // 0x2112C
    char _unk0x21130[0x2948];
    int n23A78;                             // 0x23A78
    char _unk0x23A7C[0x24];
    int n23AA0;                             // 0x23AA0
    int n23AA4;                             // 0x23AA4
    int n23AA8;                             // 0x23AA8
    char _unk0x23AAC[0x4];
    int n23AB0;                             // 0x23AB0
    char _unk0x23AB4[0x28];
    int an23ADC[1];                         // 0x23ADC
    char _unk0x23AE0[0xC];
    int n23AEC;                             // 0x23AEC
    char _unk0x23AF0[0x14F8];
    int n24FE8;                             // 0x24FE8
    char _unk0x24FEC[0x97C];
    int n25968;                             // 0x25968
    char _unk0x2596C[0x3DC];
    unsigned int n25D48;                    // 0x25D48
    char _unk0x25D4C[0x4];
    Object_144497510 at25D50[1];            // 0x25D50
};

int sub_0000000144496DD0(int, int, int, double);   // 0x0000000144496DD0
void sub_0000000144497140(Object_144497140*);   // 0x0000000144497140

// 0x0000000144497510
void sub_0000000144497510(Object_144497140* pArg1)
{
    int nLocal1 = pArg1->n21084;
    if (pArg1->n25D48 > 0)
        pArg1->n21084 = pArg1->at25D50[(unsigned long long)pArg1->n25D48].n40;
    int nLocal2 = 0;
    if (pArg1->n23AB0 == 2)
    {
        nLocal2 = pArg1->n2108C;
        if (nLocal2 < pArg1->n21088 >> 5)
            nLocal2 = pArg1->n21088 >> 5;
    }
    else if (nLocal2 < pArg1->n21084 / 4)
        nLocal2 = pArg1->n21084 / 4;
    if (pArg1->n1C0D4 != 0 && pArg1->n1CC64 == 1)
    {
        if (pArg1->n23AB0 == 2)
        {
            pArg1->n21084 = pArg1->n24FE8;
            pArg1->n21018 = pArg1->n21084;
        }
    }
    else if (pArg1->n23AB0 == 2)
        pArg1->n21018 = pArg1->n21084;
    else
    {
        int nLocal3;
        if (pArg1->n21054 > 0)
        {
            nLocal3 = pArg1->n21058 <= pArg1->n21054 ? pArg1->n21058 : pArg1->n21054;
            if (nLocal3 > pArg1->n21084 - nLocal2)
                nLocal3 = pArg1->n21084 - nLocal2;
            pArg1->n21054 -= nLocal3;
            pArg1->n21018 = pArg1->n21084 - nLocal3;
            if (pArg1->n21018 < nLocal2)
                pArg1->n21018 = nLocal2;
        }
        else
            pArg1->n21018 = pArg1->n21084;
        if (pArg1->n2104C > 0 && pArg1->n21018 > nLocal2)
        {
            nLocal3 = pArg1->n21050 <= pArg1->n2104C ? pArg1->n21050 : pArg1->n2104C;
            if (nLocal3 > pArg1->n21018 - nLocal2)
                nLocal3 = pArg1->n21018 - nLocal2;
            pArg1->n2104C -= nLocal3;
            pArg1->n21018 -= nLocal3;
        }
        if (pArg1->n23A78 > 150 && pArg1->n21044 > 0 && pArg1->n21048 >= 8)
        {
            nLocal3 = pArg1->n23A78 - 100 >> 5;
            if (nLocal3 < 1)
                nLocal3 = 1;
            else if (nLocal3 > 10)
                nLocal3 = 10;
            nLocal3 = pArg1->n21018 * nLocal3 / 100;
            if (nLocal3 > pArg1->n21018 - nLocal2)
                nLocal3 = pArg1->n21018 - nLocal2;
            if (pArg1->n21040 == pArg1->n21048 >> 1)
            {
                nLocal3 = (pArg1->n21048 - 1) * nLocal3;
                if (nLocal3 > pArg1->n21018 * 10 / 100)
                    nLocal3 = pArg1->n21018 * 10 / 100;
                pArg1->n21018 += nLocal3;
            }
            else
                pArg1->n21018 -= nLocal3;
        }
    }
    if (pArg1->n21018 < nLocal2)
        pArg1->n21018 = nLocal2;
    if (pArg1->n1C0D4 == 0)
        pArg1->n21090 = pArg1->n21018;
    if (pArg1->n23AB0 == 0)
    {
        if (pArg1->n210D0 != 0)
        {
            int nLocal4 = (int)(pArg1->n1CBC0 / 100 + 1);
            if (pArg1->n210E8 < pArg1->n1CBC0 || pArg1->n210F0 < pArg1->n1CBC0)
            {
                int nLocal5 = 0;
                if (pArg1->n1CBA8 == 1 && pArg1->n210E8 < pArg1->n1CBC0)
                    nLocal5 = (int)((pArg1->n1CBC0 - pArg1->n210E8) / (long long)nLocal4);
                else if (pArg1->n210F0 < 0)
                    nLocal5 = (int)(-pArg1->n210F0 * 100 / (pArg1->n210C8 << 3));
                if (nLocal5 > pArg1->n1CBAC)
                    nLocal5 = pArg1->n1CBAC;
                else if (nLocal5 < 0)
                    nLocal5 = 0;
                pArg1->n21018 -= pArg1->n21018 * nLocal5 / 200;
                if (pArg1->n23AA8 != 0 && pArg1->n210C0 > 150)
                {
                    long long nLocal6;
                    if (pArg1->n1CBA8 == 1)
                        nLocal6 = pArg1->n210E8 < pArg1->n210F0 ? pArg1->n210E8 : pArg1->n210F0;
                    else
                        nLocal6 = pArg1->n210F0;
                    if (nLocal6 < pArg1->n1CBC0)
                    {
                        if (nLocal6 > pArg1->n1CBC0 >> 2)
                        {
                            long long nLocal7 = pArg1->n21114 - pArg1->n210B8;
                            long long nLocal8 = nLocal6 - (pArg1->n1CBC0 >> 2);
                            pArg1->n21118 = pArg1->n21114 - (int)(nLocal7 * nLocal8 / (pArg1->n1CBC0 * 3 >> 2));
                        }
                        else
                            pArg1->n21118 = pArg1->n21114;
                    }
                    else
                        pArg1->n21118 = pArg1->n210B8;
                }
                else
                    pArg1->n21118 = pArg1->n21114;
            }
            else
            {
                int nLocal9 = 0;
                if (pArg1->n1CBA8 == 1 && pArg1->n210E8 > pArg1->n1CBC0)
                    nLocal9 = (int)((pArg1->n210E8 - pArg1->n1CBC0) / (long long)nLocal4);
                else if (pArg1->n210F0 > pArg1->n1CBC0)
                    nLocal9 = (int)(pArg1->n210F0 * 100 / (pArg1->n210C8 << 3));
                if (nLocal9 > pArg1->n1CBB0)
                    nLocal9 = pArg1->n1CBB0;
                else if (nLocal9 < 0)
                    nLocal9 = 0;
                pArg1->n21018 = pArg1->n21018 * nLocal9 / 200 + pArg1->n21018;
                if (pArg1->n23AA8 != 0 && pArg1->n210C0 > 150)
                    pArg1->n21118 = pArg1->n210B8;
                else
                    pArg1->n21118 = pArg1->n21114;
            }
            pArg1->n21120 = pArg1->n2111C;
            if (pArg1->n21118 <= pArg1->n21120)
                pArg1->n21118 = pArg1->n21120 + 1;
            if (pArg1->n21118 > 127)
                pArg1->n21118 = 127;
        }
        else
            pArg1->n21118 = pArg1->n21114;
        if (pArg1->n1CBA8 == 2 && pArg1->n21118 < pArg1->n21124)
            pArg1->n21118 = pArg1->n21124;
    }
    if (pArg1->n21128 != 0 && pArg1->n1CBA8 == 1 && pArg1->n1B344 != 0 && pArg1->n210E8 < 0)
    {
        pArg1->n2112C = 1;
        pArg1->n210F0 = (long long)pArg1->n21088 + pArg1->n210F0;
        if (pArg1->n210F0 > pArg1->n1CBC8)
            pArg1->n210F0 = (int)pArg1->n1CBC8;
        pArg1->n210E8 = pArg1->n210F0;
        if (pArg1->n1CC64 > 1)
        {
            for (unsigned int nLocal10 = pArg1->n25D48 + 1; nLocal10 < pArg1->n1CC64; ++nLocal10)
            {
                Object_144497510* pLocal11 = &pArg1->at25D50[(unsigned long long)nLocal10];
                pLocal11->n50 = (long long)(int)((double)pLocal11->n08 / pLocal11->d00) + pLocal11->n50;
                if (pLocal11->n50 > pLocal11->n20)
                    pLocal11->n50 = pLocal11->n20;
                pLocal11->n48 = pLocal11->n50;
            }
        }
    }
    if (pArg1->n1CC38 == 0 && pArg1->n21044 == 0 && pArg1->n2112C == 0)
    {
        int nLocal12 = pArg1->n1CBE8 < 0 ? pArg1->an21020[1] : pArg1->n1CBE8;
        int nLocal13 = 0;
        int nLocal14 = pArg1->an23ADC[0] + pArg1->an23ADC[1] + pArg1->an23ADC[2] + pArg1->an23ADC[3];
        int nLocal15 = pArg1->n25968 * 100 / (pArg1->n1B354 * pArg1->n1B358);
        if (nLocal14 != 0)
            nLocal13 = (pArg1->an23ADC[2] + pArg1->an23ADC[3]) * 100 / nLocal14;
        if (nLocal15 > nLocal13)
            nLocal13 = nLocal15;
        if (pArg1->n23AA0 != 0)
        {
            if (pArg1->n23AB0 == 0 && (pArg1->n23AEC < 15 || nLocal13 >= 5))
                pArg1->n1C0D0 = 1;
            else if (pArg1->n23AB0 == 2)
                pArg1->n1C0D0 = 1;
        }
        if (pArg1->n1C0D0 == 1)
        {
            if (pArg1->n23AA4 != 0)
                sub_0000000144497140(pArg1);
            if (pArg1->n1CE00 == 0)
            {
                if (pArg1->n1CBE8 < 0)
                {
                    if (pArg1->n23AB0 == 2)
                        pArg1->n21018 = pArg1->n21084;
                    else
                    {
                        int nLocal16 = pArg1->n23A78;
                        int nLocal17 = pArg1->n21044 + 1;
                        int nLocal18 = nLocal17 * 100 + nLocal16 - 100;
                        int nLocal19 = pArg1->n21090 * nLocal17;
                        while (nLocal16 > 1000)
                        {
                            nLocal16 /= 2;
                            nLocal18 /= 2;
                        }
                        if (nLocal19 >> 7 > nLocal18)
                            pArg1->n21018 = nLocal16 * (nLocal19 / nLocal18);
                        else
                            pArg1->n21018 = nLocal16 * nLocal19 / nLocal18;
                    }
                }
                else
                    pArg1->n21018 = sub_0000000144496DD0(1, nLocal12, pArg1->n1B350, 1.0) * pArg1->n23A78 / 100;
            }
            else
                pArg1->n21018 = 0;
            pArg1->n21048 = pArg1->n21044;
        }
    }
    pArg1->n21084 = nLocal1;
}
