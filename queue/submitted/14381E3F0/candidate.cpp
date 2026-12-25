// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14381E3F0;
struct Object_14381E3F0_1;
struct Object_14381E3F0_2;
struct Object_14381E3F0_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x80C];
};
struct Object_14381E3F0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x40C];
};
struct Object_14381E3F0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x80C];
};

void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs its verified types are not declared in this unit

// 0x000000014381E3F0
void sub_000000014381E3F0(unsigned char* pArg1, int* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    Object_14381E3F0 tLocal2;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        tLocal2.an00[nLocal1 + 1] = (pArg2[nLocal1] == 0 ? 1 : pArg2[nLocal1]) << 8;
    }
    while (true)
    {
        int nLocal3 = nArg3;
        int nLocal4 = 0;
        Object_14381E3F0_1 tLocal5;
        tLocal5.an00[0] = 0;
        tLocal2.an00[0] = 0;
        Object_14381E3F0_2 tLocal6;
        tLocal6.an00[0] = -2;
        nLocal1 = 1;
        for (; nLocal1 <= nArg3; ++nLocal1)
        {
            tLocal6.an00[nLocal1] = -1;
            ++nLocal4;
            tLocal5.an00[nLocal4] = nLocal1;
            int nLocal7 = nLocal4;
            int nLocal8 = tLocal5.an00[nLocal7];
            while (tLocal2.an00[nLocal8] < tLocal2.an00[tLocal5.an00[nLocal7 >> 1]])
            {
                tLocal5.an00[nLocal7] = tLocal5.an00[nLocal7 >> 1];
                nLocal7 >>= 1;
            }
            tLocal5.an00[nLocal7] = nLocal8;
        }
        if (nLocal4 >= 260)
            bz_internal_error(0x7D1);
        while (nLocal4 > 1)
        {
            int nLocal9 = tLocal5.an00[1];
            tLocal5.an00[1] = tLocal5.an00[nLocal4];
            --nLocal4;
            int nLocal10 = 1;
            int nLocal11 = tLocal5.an00[nLocal10];
            while (true)
            {
                int nLocal12 = nLocal10 << 1;
                if (nLocal12 > nLocal4)
                    break;
                if (nLocal12 < nLocal4 && tLocal2.an00[tLocal5.an00[nLocal12 + 1]] < tLocal2.an00[tLocal5.an00[nLocal12]])
                    ++nLocal12;
                if (tLocal2.an00[nLocal11] < tLocal2.an00[tLocal5.an00[nLocal12]])
                    break;
                tLocal5.an00[nLocal10] = tLocal5.an00[nLocal12];
                nLocal10 = nLocal12;
            }
            tLocal5.an00[nLocal10] = nLocal11;
            int nLocal13 = tLocal5.an00[1];
            tLocal5.an00[1] = tLocal5.an00[nLocal4];
            --nLocal4;
            int nLocal14 = 1;
            int nLocal15 = tLocal5.an00[nLocal14];
            while (true)
            {
                int nLocal16 = nLocal14 << 1;
                if (nLocal16 > nLocal4)
                    break;
                if (nLocal16 < nLocal4 && tLocal2.an00[tLocal5.an00[nLocal16 + 1]] < tLocal2.an00[tLocal5.an00[nLocal16]])
                    ++nLocal16;
                if (tLocal2.an00[nLocal15] < tLocal2.an00[tLocal5.an00[nLocal16]])
                    break;
                tLocal5.an00[nLocal14] = tLocal5.an00[nLocal16];
                nLocal14 = nLocal16;
            }
            tLocal5.an00[nLocal14] = nLocal15;
            ++nLocal3;
            tLocal6.an00[nLocal13] = nLocal3;
            tLocal6.an00[nLocal9] = nLocal3;
            tLocal2.an00[nLocal3] = (tLocal2.an00[nLocal9] & 0xFFFFFF00) + (tLocal2.an00[nLocal13] & 0xFFFFFF00) | ((tLocal2.an00[nLocal9] & 0xFF) > (tLocal2.an00[nLocal13] & 0xFF) ? tLocal2.an00[nLocal9] & 0xFF : tLocal2.an00[nLocal13] & 0xFF) + 1;
            tLocal6.an00[nLocal3] = -1;
            ++nLocal4;
            tLocal5.an00[nLocal4] = nLocal3;
            int nLocal17 = nLocal4;
            int nLocal18 = tLocal5.an00[nLocal17];
            while (tLocal2.an00[nLocal18] < tLocal2.an00[tLocal5.an00[nLocal17 >> 1]])
            {
                tLocal5.an00[nLocal17] = tLocal5.an00[nLocal17 >> 1];
                nLocal17 >>= 1;
            }
            tLocal5.an00[nLocal17] = nLocal18;
        }
        if (nLocal3 >= 516)
            bz_internal_error(0x7D2);
        unsigned char nLocal19 = 0;
        nLocal1 = 1;
        int nLocal20;
        for (; nLocal1 <= nArg3; ++nLocal1)
        {
            nLocal20 = 0;
            int nLocal21 = nLocal1;
            while (tLocal6.an00[nLocal21] >= 0)
            {
                nLocal21 = tLocal6.an00[nLocal21];
                ++nLocal20;
            }
            pArg1[nLocal1 - 1] = (unsigned char)nLocal20;
            if (nLocal20 > nArg4)
                nLocal19 = 1;
        }
        if (!nLocal19)
            break;
        nLocal1 = 1;
        for (; nLocal1 <= nArg3; ++nLocal1)
        {
            nLocal20 = tLocal2.an00[nLocal1] >> 8;
            nLocal20 = nLocal20 / 2 + 1;
            tLocal2.an00[nLocal1] = nLocal20 << 8;
        }
    }
}
