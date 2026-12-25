// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441D6210
void sub_00000001441D6210(int* pArg1, int nArg2, int* pArg3, unsigned int nArg4, int nArg5, int* pArg6)
{
    long long nLocal1;
    int nLocal2;
    if (nArg4 <= 12)
    {
        if (nArg4 > 8)
        {
            if (nArg4 > 10)
            {
                if (nArg4 == 12)
                {
                    nLocal2 = 0;
                    for (; nLocal2 < nArg2; ++nLocal2)
                    {
                        nLocal1 = 0;
                        nLocal1 += (long long)pArg3[11] * (long long)pArg1[nLocal2 - 12];
                        nLocal1 += (long long)pArg3[10] * (long long)pArg1[nLocal2 - 11];
                        nLocal1 += (long long)pArg3[9] * (long long)pArg1[nLocal2 - 10];
                        nLocal1 += (long long)pArg3[8] * (long long)pArg1[nLocal2 - 9];
                        nLocal1 += (long long)pArg3[7] * (long long)pArg1[nLocal2 - 8];
                        nLocal1 += (long long)pArg3[6] * (long long)pArg1[nLocal2 - 7];
                        nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
                        nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                        nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                        nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                        nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                        nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                        pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                    }
                }
                else
                {
                    nLocal2 = 0;
                    for (; nLocal2 < nArg2; ++nLocal2)
                    {
                        nLocal1 = 0;
                        nLocal1 += (long long)pArg3[10] * (long long)pArg1[nLocal2 - 11];
                        nLocal1 += (long long)pArg3[9] * (long long)pArg1[nLocal2 - 10];
                        nLocal1 += (long long)pArg3[8] * (long long)pArg1[nLocal2 - 9];
                        nLocal1 += (long long)pArg3[7] * (long long)pArg1[nLocal2 - 8];
                        nLocal1 += (long long)pArg3[6] * (long long)pArg1[nLocal2 - 7];
                        nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
                        nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                        nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                        nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                        nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                        nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                        pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                    }
                }
            }
            else if (nArg4 == 10)
            {
                nLocal2 = 0;
                for (; nLocal2 < nArg2; ++nLocal2)
                {
                    nLocal1 = 0;
                    nLocal1 += (long long)pArg3[9] * (long long)pArg1[nLocal2 - 10];
                    nLocal1 += (long long)pArg3[8] * (long long)pArg1[nLocal2 - 9];
                    nLocal1 += (long long)pArg3[7] * (long long)pArg1[nLocal2 - 8];
                    nLocal1 += (long long)pArg3[6] * (long long)pArg1[nLocal2 - 7];
                    nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
                    nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                    nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                    nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                    nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                    nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                    pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                }
            }
            else
            {
                nLocal2 = 0;
                for (; nLocal2 < nArg2; ++nLocal2)
                {
                    nLocal1 = 0;
                    nLocal1 += (long long)pArg3[8] * (long long)pArg1[nLocal2 - 9];
                    nLocal1 += (long long)pArg3[7] * (long long)pArg1[nLocal2 - 8];
                    nLocal1 += (long long)pArg3[6] * (long long)pArg1[nLocal2 - 7];
                    nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
                    nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                    nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                    nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                    nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                    nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                    pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                }
            }
        }
        else if (nArg4 > 4)
        {
            if (nArg4 > 6)
            {
                if (nArg4 == 8)
                {
                    nLocal2 = 0;
                    for (; nLocal2 < nArg2; ++nLocal2)
                    {
                        nLocal1 = 0;
                        nLocal1 += (long long)pArg3[7] * (long long)pArg1[nLocal2 - 8];
                        nLocal1 += (long long)pArg3[6] * (long long)pArg1[nLocal2 - 7];
                        nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
                        nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                        nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                        nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                        nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                        nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                        pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                    }
                }
                else
                {
                    nLocal2 = 0;
                    for (; nLocal2 < nArg2; ++nLocal2)
                    {
                        nLocal1 = 0;
                        nLocal1 += (long long)pArg3[6] * (long long)pArg1[nLocal2 - 7];
                        nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
                        nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                        nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                        nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                        nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                        nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                        pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                    }
                }
            }
            else if (nArg4 == 6)
            {
                nLocal2 = 0;
                for (; nLocal2 < nArg2; ++nLocal2)
                {
                    nLocal1 = 0;
                    nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
                    nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                    nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                    nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                    nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                    nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                    pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                }
            }
            else
            {
                nLocal2 = 0;
                for (; nLocal2 < nArg2; ++nLocal2)
                {
                    nLocal1 = 0;
                    nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
                    nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                    nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                    nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                    nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                    pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                }
            }
        }
        else if (nArg4 > 2)
        {
            if (nArg4 == 4)
            {
                nLocal2 = 0;
                for (; nLocal2 < nArg2; ++nLocal2)
                {
                    nLocal1 = 0;
                    nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
                    nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                    nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                    nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                    pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                }
            }
            else
            {
                nLocal2 = 0;
                for (; nLocal2 < nArg2; ++nLocal2)
                {
                    nLocal1 = 0;
                    nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
                    nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                    nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                    pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
                }
            }
        }
        else if (nArg4 == 2)
        {
            nLocal2 = 0;
            for (; nLocal2 < nArg2; ++nLocal2)
            {
                nLocal1 = 0;
                nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
                nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
                pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
            }
        }
        else
        {
            nLocal2 = 0;
            for (; nLocal2 < nArg2; ++nLocal2)
            {
                pArg6[nLocal2] = pArg1[nLocal2] - (int)((long long)pArg3[0] * (long long)pArg1[nLocal2 - 1] >> nArg5);
            }
        }
        return;
    }
    nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        nLocal1 = 0;
        switch (nArg4)
        {
        case 32:
            nLocal1 += (long long)pArg3[31] * (long long)pArg1[nLocal2 - 32];
        case 31:
            nLocal1 += (long long)pArg3[30] * (long long)pArg1[nLocal2 - 31];
        case 30:
            nLocal1 += (long long)pArg3[29] * (long long)pArg1[nLocal2 - 30];
        case 29:
            nLocal1 += (long long)pArg3[28] * (long long)pArg1[nLocal2 - 29];
        case 28:
            nLocal1 += (long long)pArg3[27] * (long long)pArg1[nLocal2 - 28];
        case 27:
            nLocal1 += (long long)pArg3[26] * (long long)pArg1[nLocal2 - 27];
        case 26:
            nLocal1 += (long long)pArg3[25] * (long long)pArg1[nLocal2 - 26];
        case 25:
            nLocal1 += (long long)pArg3[24] * (long long)pArg1[nLocal2 - 25];
        case 24:
            nLocal1 += (long long)pArg3[23] * (long long)pArg1[nLocal2 - 24];
        case 23:
            nLocal1 += (long long)pArg3[22] * (long long)pArg1[nLocal2 - 23];
        case 22:
            nLocal1 += (long long)pArg3[21] * (long long)pArg1[nLocal2 - 22];
        case 21:
            nLocal1 += (long long)pArg3[20] * (long long)pArg1[nLocal2 - 21];
        case 20:
            nLocal1 += (long long)pArg3[19] * (long long)pArg1[nLocal2 - 20];
        case 19:
            nLocal1 += (long long)pArg3[18] * (long long)pArg1[nLocal2 - 19];
        case 18:
            nLocal1 += (long long)pArg3[17] * (long long)pArg1[nLocal2 - 18];
        case 17:
            nLocal1 += (long long)pArg3[16] * (long long)pArg1[nLocal2 - 17];
        case 16:
            nLocal1 += (long long)pArg3[15] * (long long)pArg1[nLocal2 - 16];
        case 15:
            nLocal1 += (long long)pArg3[14] * (long long)pArg1[nLocal2 - 15];
        case 14:
            nLocal1 += (long long)pArg3[13] * (long long)pArg1[nLocal2 - 14];
        case 13:
            nLocal1 += (long long)pArg3[12] * (long long)pArg1[nLocal2 - 13];
            nLocal1 += (long long)pArg3[11] * (long long)pArg1[nLocal2 - 12];
            nLocal1 += (long long)pArg3[10] * (long long)pArg1[nLocal2 - 11];
            nLocal1 += (long long)pArg3[9] * (long long)pArg1[nLocal2 - 10];
            nLocal1 += (long long)pArg3[8] * (long long)pArg1[nLocal2 - 9];
            nLocal1 += (long long)pArg3[7] * (long long)pArg1[nLocal2 - 8];
            nLocal1 += (long long)pArg3[6] * (long long)pArg1[nLocal2 - 7];
            nLocal1 += (long long)pArg3[5] * (long long)pArg1[nLocal2 - 6];
            nLocal1 += (long long)pArg3[4] * (long long)pArg1[nLocal2 - 5];
            nLocal1 += (long long)pArg3[3] * (long long)pArg1[nLocal2 - 4];
            nLocal1 += (long long)pArg3[2] * (long long)pArg1[nLocal2 - 3];
            nLocal1 += (long long)pArg3[1] * (long long)pArg1[nLocal2 - 2];
            nLocal1 += (long long)pArg3[0] * (long long)pArg1[nLocal2 - 1];
        }
        pArg6[nLocal2] = pArg1[nLocal2] - (int)(nLocal1 >> nArg5);
    }
}
