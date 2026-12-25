// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143262D70(int);   // 0x0000000143262D70

// 0x0000000143262DD0
void sub_0000000143262DD0(long long nArg1, int nArg2, unsigned int nArg3, unsigned int* pArg4)
{
    long long nLocal1 = nArg1;
    int nLocal2 = nArg2 / 16;
    unsigned int nLocal3 = nArg3;
    unsigned int nLocal4 = nArg3;
    unsigned int nLocal5 = nArg3;
    unsigned int nLocal6 = nArg3;
    int nLocal7 = 0x239B961B;
    int nLocal8 = 0xAB0E9789;
    int nLocal9 = 0x38B34AE5;
    int nLocal10 = 0xA1E38B93;
    unsigned int* pLocal11 = (unsigned int*)(nLocal1 + (long long)(nLocal2 * 16));
    for (int nLocal12 = -nLocal2; nLocal12 != 0; ++nLocal12)
    {
        unsigned int nLocal13 = pLocal11[nLocal12 << 2];
        unsigned int nLocal14 = pLocal11[nLocal12 * 4 + 1];
        unsigned int nLocal15 = pLocal11[nLocal12 * 4 + 2];
        unsigned int nLocal16 = pLocal11[nLocal12 * 4 + 3];
        nLocal13 *= nLocal7;
        nLocal13 = nLocal13 << 15 | nLocal13 >> 17;
        nLocal13 *= nLocal8;
        nLocal3 ^= nLocal13;
        nLocal3 = nLocal3 << 19 | nLocal3 >> 13;
        nLocal3 += nLocal4;
        nLocal3 = nLocal3 * 5 + 0x561CCD1B;
        nLocal14 *= nLocal8;
        nLocal14 = nLocal14 << 16 | nLocal14 >> 16;
        nLocal14 *= nLocal9;
        nLocal4 ^= nLocal14;
        nLocal4 = nLocal4 << 17 | nLocal4 >> 15;
        nLocal4 += nLocal5;
        nLocal4 = nLocal4 * 5 + 0xBCAA747;
        nLocal15 *= nLocal9;
        nLocal15 = nLocal15 << 17 | nLocal15 >> 15;
        nLocal15 *= nLocal10;
        nLocal5 ^= nLocal15;
        nLocal5 = nLocal5 << 15 | nLocal5 >> 17;
        nLocal5 += nLocal6;
        nLocal5 = nLocal5 * 5 + 0x96CD1C35;
        nLocal16 *= nLocal10;
        nLocal16 = nLocal16 << 18 | nLocal16 >> 14;
        nLocal16 *= nLocal7;
        nLocal6 ^= nLocal16;
        nLocal6 = nLocal6 << 13 | nLocal6 >> 19;
        nLocal6 += nLocal3;
        nLocal6 = nLocal6 * 5 + 0x32AC3B17;
    }
    unsigned char* pLocal17 = (unsigned char*)(nLocal1 + (long long)(nLocal2 * 16));
    unsigned int nLocal18 = 0;
    unsigned int nLocal19 = 0;
    unsigned int nLocal20 = 0;
    unsigned int nLocal21 = 0;
    switch ((unsigned int)(nArg2 & 0xF))
    {
    case 15:
        nLocal21 ^= pLocal17[14] << 16;
    case 14:
        nLocal21 ^= pLocal17[13] << 8;
    case 13:
        nLocal21 ^= pLocal17[12];
        nLocal21 *= nLocal10;
        nLocal21 = nLocal21 << 18 | nLocal21 >> 14;
        nLocal21 *= nLocal7;
        nLocal6 ^= nLocal21;
    case 12:
        nLocal20 ^= pLocal17[11] << 24;
    case 11:
        nLocal20 ^= pLocal17[10] << 16;
    case 10:
        nLocal20 ^= pLocal17[9] << 8;
    case 9:
        nLocal20 ^= pLocal17[8];
        nLocal20 *= nLocal9;
        nLocal20 = nLocal20 << 17 | nLocal20 >> 15;
        nLocal20 *= nLocal10;
        nLocal5 ^= nLocal20;
    case 8:
        nLocal19 ^= pLocal17[7] << 24;
    case 7:
        nLocal19 ^= pLocal17[6] << 16;
    case 6:
        nLocal19 ^= pLocal17[5] << 8;
    case 5:
        nLocal19 ^= pLocal17[4];
        nLocal19 *= nLocal8;
        nLocal19 = nLocal19 << 16 | nLocal19 >> 16;
        nLocal19 *= nLocal9;
        nLocal4 ^= nLocal19;
    case 4:
        nLocal18 ^= pLocal17[3] << 24;
    case 3:
        nLocal18 ^= pLocal17[2] << 16;
    case 2:
        nLocal18 ^= pLocal17[1] << 8;
    case 1:
        nLocal18 ^= pLocal17[0];
        nLocal18 *= nLocal7;
        nLocal18 = nLocal18 << 15 | nLocal18 >> 17;
        nLocal18 *= nLocal8;
        nLocal3 ^= nLocal18;
    }
    nLocal3 ^= nArg2;
    nLocal4 ^= nArg2;
    nLocal5 ^= nArg2;
    nLocal6 ^= nArg2;
    nLocal3 += nLocal4;
    nLocal3 += nLocal5;
    nLocal3 += nLocal6;
    nLocal4 += nLocal3;
    nLocal5 += nLocal3;
    nLocal6 += nLocal3;
    nLocal3 = sub_0000000143262D70(nLocal3);
    nLocal4 = sub_0000000143262D70(nLocal4);
    nLocal5 = sub_0000000143262D70(nLocal5);
    nLocal6 = sub_0000000143262D70(nLocal6);
    nLocal3 += nLocal4;
    nLocal3 += nLocal5;
    nLocal3 += nLocal6;
    nLocal4 += nLocal3;
    nLocal5 += nLocal3;
    nLocal6 += nLocal3;
    pArg4[0] = nLocal3;
    pArg4[1] = nLocal4;
    pArg4[2] = nLocal5;
    pArg4[3] = nLocal6;
}
