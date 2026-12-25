// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14381BAB0;
struct Object_14381BAB0_1;
struct Object_14381BAB0_2;
struct Object_14381BAB0_3;
struct Object_14381BAB0_4;
struct Object_14381BAB0_5;
struct Object_14381BAB0_5
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
};
struct Object_14381BAB0_4
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_14381BAB0_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_14381BAB0_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18C];
};
struct Object_14381BAB0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18C];
};
struct Object_14381BAB0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18C];
};

void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs its verified types are not declared in this unit
void sub_000000014381B680(int*, void*, void*, int, int, int, int, int*);   // 0x000000014381B680
bool sub_000000014381BA30(unsigned char, unsigned char, unsigned char);   // 0x000000014381BA30

// 0x000000014381BAB0
void sub_000000014381BAB0(int* pArg1, unsigned char* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int* pArg8)
{
    int nLocal1 = 0;
    Object_14381BAB0 tLocal2;
    tLocal2.an00[nLocal1] = nArg5;
    Object_14381BAB0_1 tLocal3;
    tLocal3.an00[nLocal1] = nArg6;
    Object_14381BAB0_2 tLocal4;
    tLocal4.an00[nLocal1] = nArg7;
    ++nLocal1;
    while (nLocal1 > 0)
    {
        if (nLocal1 >= 98)
            bz_internal_error(1001);
        --nLocal1;
        int nLocal5 = tLocal2.an00[nLocal1];
        int nLocal6 = tLocal3.an00[nLocal1];
        int nLocal7 = tLocal4.an00[nLocal1];
        if (nLocal6 - nLocal5 < 20 || nLocal7 > 14)
        {
            sub_000000014381B680(pArg1, pArg2, pArg3, nArg4, nLocal5, nLocal6, nLocal7, pArg8);
            if (*pArg8 < 0)
                break;
            continue;
        }
        int nLocal8 = sub_000000014381BA30(pArg2[(unsigned long long)(unsigned int)(pArg1[nLocal5] + nLocal7)], pArg2[(unsigned long long)(unsigned int)(pArg1[nLocal6] + nLocal7)], pArg2[(unsigned long long)(unsigned int)(pArg1[nLocal5 + nLocal6 >> 1] + nLocal7)]);
        int nLocal9 = nLocal5;
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal6;
        int nLocal12 = nLocal11;
        int nLocal13;
        while (true)
        {
            while (true)
            {
                if (nLocal10 > nLocal12)
                    break;
                nLocal13 = pArg2[(unsigned long long)(unsigned int)(pArg1[nLocal10] + nLocal7)] - nLocal8;
                if (nLocal13 == 0)
                {
                    int nLocal14 = pArg1[nLocal10];
                    pArg1[nLocal10] = pArg1[nLocal9];
                    pArg1[nLocal9] = nLocal14;
                    ++nLocal9;
                    ++nLocal10;
                    continue;
                }
                if (nLocal13 > 0)
                    break;
                ++nLocal10;
            }
            while (true)
            {
                if (nLocal10 > nLocal12)
                    break;
                nLocal13 = pArg2[(unsigned long long)(unsigned int)(pArg1[nLocal12] + nLocal7)] - nLocal8;
                if (nLocal13 == 0)
                {
                    int nLocal15 = pArg1[nLocal12];
                    pArg1[nLocal12] = pArg1[nLocal11];
                    pArg1[nLocal11] = nLocal15;
                    --nLocal11;
                    --nLocal12;
                    continue;
                }
                if (nLocal13 < 0)
                    break;
                --nLocal12;
            }
            if (nLocal10 > nLocal12)
                break;
            int nLocal16 = pArg1[nLocal10];
            pArg1[nLocal10] = pArg1[nLocal12];
            pArg1[nLocal12] = nLocal16;
            ++nLocal10;
            --nLocal12;
        }
        do
        {
        } while (0);
        if (nLocal11 < nLocal9)
        {
            tLocal2.an00[nLocal1] = nLocal5;
            tLocal3.an00[nLocal1] = nLocal6;
            tLocal4.an00[nLocal1] = nLocal7 + 1;
            ++nLocal1;
            continue;
        }
        nLocal13 = nLocal9 - nLocal5 < nLocal10 - nLocal9 ? nLocal9 - nLocal5 : nLocal10 - nLocal9;
        int nLocal17 = nLocal5;
        int nLocal18 = nLocal10 - nLocal13;
        int nLocal19 = nLocal13;
        while (nLocal19 > 0)
        {
            int nLocal20 = pArg1[nLocal17];
            pArg1[nLocal17] = pArg1[nLocal18];
            pArg1[nLocal18] = nLocal20;
            ++nLocal17;
            ++nLocal18;
            --nLocal19;
        }
        int nLocal21 = nLocal6 - nLocal11 < nLocal11 - nLocal12 ? nLocal6 - nLocal11 : nLocal11 - nLocal12;
        int nLocal22 = nLocal10;
        int nLocal23 = nLocal6 - nLocal21 + 1;
        int nLocal24 = nLocal21;
        while (nLocal24 > 0)
        {
            int nLocal25 = pArg1[nLocal22];
            pArg1[nLocal22] = pArg1[nLocal23];
            pArg1[nLocal23] = nLocal25;
            ++nLocal22;
            ++nLocal23;
            --nLocal24;
        }
        nLocal13 = nLocal5 + nLocal10 - nLocal9 - 1;
        nLocal21 = nLocal6 - (nLocal11 - nLocal12) + 1;
        Object_14381BAB0_3 tLocal26;
        tLocal26.an00[0] = nLocal5;
        Object_14381BAB0_4 tLocal27;
        tLocal27.an00[0] = nLocal13;
        Object_14381BAB0_5 tLocal28;
        tLocal28.an00[0] = nLocal7;
        tLocal26.an00[1] = nLocal21;
        tLocal27.an00[1] = nLocal6;
        tLocal28.an00[1] = nLocal7;
        tLocal26.an00[2] = nLocal13 + 1;
        tLocal27.an00[2] = nLocal21 - 1;
        tLocal28.an00[2] = nLocal7 + 1;
        if (tLocal27.an00[0] - tLocal26.an00[0] < tLocal27.an00[1] - tLocal26.an00[1])
        {
            int nLocal29 = tLocal26.an00[0];
            tLocal26.an00[0] = tLocal26.an00[1];
            tLocal26.an00[1] = nLocal29;
            nLocal29 = tLocal27.an00[0];
            tLocal27.an00[0] = tLocal27.an00[1];
            tLocal27.an00[1] = nLocal29;
            nLocal29 = tLocal28.an00[0];
            tLocal28.an00[0] = tLocal28.an00[1];
            tLocal28.an00[1] = nLocal29;
        }
        if (tLocal27.an00[1] - tLocal26.an00[1] < tLocal27.an00[2] - tLocal26.an00[2])
        {
            int nLocal30 = tLocal26.an00[1];
            tLocal26.an00[1] = tLocal26.an00[2];
            tLocal26.an00[2] = nLocal30;
            nLocal30 = tLocal27.an00[1];
            tLocal27.an00[1] = tLocal27.an00[2];
            tLocal27.an00[2] = nLocal30;
            nLocal30 = tLocal28.an00[1];
            tLocal28.an00[1] = tLocal28.an00[2];
            tLocal28.an00[2] = nLocal30;
        }
        if (tLocal27.an00[0] - tLocal26.an00[0] < tLocal27.an00[1] - tLocal26.an00[1])
        {
            int nLocal31 = tLocal26.an00[0];
            tLocal26.an00[0] = tLocal26.an00[1];
            tLocal26.an00[1] = nLocal31;
            nLocal31 = tLocal27.an00[0];
            tLocal27.an00[0] = tLocal27.an00[1];
            tLocal27.an00[1] = nLocal31;
            nLocal31 = tLocal28.an00[0];
            tLocal28.an00[0] = tLocal28.an00[1];
            tLocal28.an00[1] = nLocal31;
        }
        do
        {
        } while (0);
        do
        {
        } while (0);
        tLocal2.an00[nLocal1] = tLocal26.an00[0];
        tLocal3.an00[nLocal1] = tLocal27.an00[0];
        tLocal4.an00[nLocal1] = tLocal28.an00[0];
        ++nLocal1;
        tLocal2.an00[nLocal1] = tLocal26.an00[1];
        tLocal3.an00[nLocal1] = tLocal27.an00[1];
        tLocal4.an00[nLocal1] = tLocal28.an00[1];
        ++nLocal1;
        tLocal2.an00[nLocal1] = tLocal26.an00[2];
        tLocal3.an00[nLocal1] = tLocal27.an00[2];
        tLocal4.an00[nLocal1] = tLocal28.an00[2];
        ++nLocal1;
    }
}
