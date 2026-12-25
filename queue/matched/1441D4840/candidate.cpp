// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001441D4840
void sub_00000001441D4840(void* pArg1, int nArg2, void* pArg3, unsigned int nArg4, int nArg5, void* pArg6)
{
    int nLocal1;
    int nLocal2;
    if (nArg4 <= 12)
    {
        if (nArg4 > 8)
        {
            if (nArg4 > 10)
            {
                if (nArg4 == 12)
                {
                    nLocal1 = 0;
                    for (; nLocal1 < nArg2; ++nLocal1)
                    {
                        nLocal2 = 0;
                        nLocal2 += ((int*)pArg3)[11] * ((int*)pArg1)[nLocal1 - 12];
                        nLocal2 += ((int*)pArg3)[10] * ((int*)pArg1)[nLocal1 - 11];
                        nLocal2 += ((int*)pArg3)[9] * ((int*)pArg1)[nLocal1 - 10];
                        nLocal2 += ((int*)pArg3)[8] * ((int*)pArg1)[nLocal1 - 9];
                        nLocal2 += ((int*)pArg3)[7] * ((int*)pArg1)[nLocal1 - 8];
                        nLocal2 += ((int*)pArg3)[6] * ((int*)pArg1)[nLocal1 - 7];
                        nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
                        nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                        nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                        nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                        nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                        nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                        ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                    }
                }
                else
                {
                    nLocal1 = 0;
                    for (; nLocal1 < nArg2; ++nLocal1)
                    {
                        nLocal2 = 0;
                        nLocal2 += ((int*)pArg3)[10] * ((int*)pArg1)[nLocal1 - 11];
                        nLocal2 += ((int*)pArg3)[9] * ((int*)pArg1)[nLocal1 - 10];
                        nLocal2 += ((int*)pArg3)[8] * ((int*)pArg1)[nLocal1 - 9];
                        nLocal2 += ((int*)pArg3)[7] * ((int*)pArg1)[nLocal1 - 8];
                        nLocal2 += ((int*)pArg3)[6] * ((int*)pArg1)[nLocal1 - 7];
                        nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
                        nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                        nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                        nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                        nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                        nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                        ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                    }
                }
            }
            else
            {
                if (nArg4 == 10)
                {
                    nLocal1 = 0;
                    for (; nLocal1 < nArg2; ++nLocal1)
                    {
                        nLocal2 = 0;
                        nLocal2 += ((int*)pArg3)[9] * ((int*)pArg1)[nLocal1 - 10];
                        nLocal2 += ((int*)pArg3)[8] * ((int*)pArg1)[nLocal1 - 9];
                        nLocal2 += ((int*)pArg3)[7] * ((int*)pArg1)[nLocal1 - 8];
                        nLocal2 += ((int*)pArg3)[6] * ((int*)pArg1)[nLocal1 - 7];
                        nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
                        nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                        nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                        nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                        nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                        nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                        ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                    }
                }
                else
                {
                    nLocal1 = 0;
                    for (; nLocal1 < nArg2; ++nLocal1)
                    {
                        nLocal2 = 0;
                        nLocal2 += ((int*)pArg3)[8] * ((int*)pArg1)[nLocal1 - 9];
                        nLocal2 += ((int*)pArg3)[7] * ((int*)pArg1)[nLocal1 - 8];
                        nLocal2 += ((int*)pArg3)[6] * ((int*)pArg1)[nLocal1 - 7];
                        nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
                        nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                        nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                        nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                        nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                        nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                        ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                    }
                }
            }
        }
        else
        {
            if (nArg4 > 4)
            {
                if (nArg4 > 6)
                {
                    if (nArg4 == 8)
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            nLocal2 = 0;
                            nLocal2 += ((int*)pArg3)[7] * ((int*)pArg1)[nLocal1 - 8];
                            nLocal2 += ((int*)pArg3)[6] * ((int*)pArg1)[nLocal1 - 7];
                            nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
                            nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                            nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                            nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                        }
                    }
                    else
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            nLocal2 = 0;
                            nLocal2 += ((int*)pArg3)[6] * ((int*)pArg1)[nLocal1 - 7];
                            nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
                            nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                            nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                            nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                        }
                    }
                }
                else
                {
                    if (nArg4 == 6)
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            nLocal2 = 0;
                            nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
                            nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                            nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                            nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                        }
                    }
                    else
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            nLocal2 = 0;
                            nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
                            nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                            nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                        }
                    }
                }
            }
            else
            {
                if (nArg4 > 2)
                {
                    if (nArg4 == 4)
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            nLocal2 = 0;
                            nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
                            nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                        }
                    }
                    else
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            nLocal2 = 0;
                            nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
                            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                        }
                    }
                }
                else
                {
                    if (nArg4 == 2)
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            nLocal2 = 0;
                            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
                            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
                        }
                    }
                    else
                    {
                        nLocal1 = 0;
                        for (; nLocal1 < nArg2; ++nLocal1)
                        {
                            ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1] >> nArg5);
                        }
                    }
                }
            }
        }
        return;
    }
    nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        nLocal2 = 0;
        switch (nArg4)
        {
        case 32:
            nLocal2 += ((int*)pArg3)[31] * ((int*)pArg1)[nLocal1 - 32];
        case 31:
            nLocal2 += ((int*)pArg3)[30] * ((int*)pArg1)[nLocal1 - 31];
        case 30:
            nLocal2 += ((int*)pArg3)[29] * ((int*)pArg1)[nLocal1 - 30];
        case 29:
            nLocal2 += ((int*)pArg3)[28] * ((int*)pArg1)[nLocal1 - 29];
        case 28:
            nLocal2 += ((int*)pArg3)[27] * ((int*)pArg1)[nLocal1 - 28];
        case 27:
            nLocal2 += ((int*)pArg3)[26] * ((int*)pArg1)[nLocal1 - 27];
        case 26:
            nLocal2 += ((int*)pArg3)[25] * ((int*)pArg1)[nLocal1 - 26];
        case 25:
            nLocal2 += ((int*)pArg3)[24] * ((int*)pArg1)[nLocal1 - 25];
        case 24:
            nLocal2 += ((int*)pArg3)[23] * ((int*)pArg1)[nLocal1 - 24];
        case 23:
            nLocal2 += ((int*)pArg3)[22] * ((int*)pArg1)[nLocal1 - 23];
        case 22:
            nLocal2 += ((int*)pArg3)[21] * ((int*)pArg1)[nLocal1 - 22];
        case 21:
            nLocal2 += ((int*)pArg3)[20] * ((int*)pArg1)[nLocal1 - 21];
        case 20:
            nLocal2 += ((int*)pArg3)[19] * ((int*)pArg1)[nLocal1 - 20];
        case 19:
            nLocal2 += ((int*)pArg3)[18] * ((int*)pArg1)[nLocal1 - 19];
        case 18:
            nLocal2 += ((int*)pArg3)[17] * ((int*)pArg1)[nLocal1 - 18];
        case 17:
            nLocal2 += ((int*)pArg3)[16] * ((int*)pArg1)[nLocal1 - 17];
        case 16:
            nLocal2 += ((int*)pArg3)[15] * ((int*)pArg1)[nLocal1 - 16];
        case 15:
            nLocal2 += ((int*)pArg3)[14] * ((int*)pArg1)[nLocal1 - 15];
        case 14:
            nLocal2 += ((int*)pArg3)[13] * ((int*)pArg1)[nLocal1 - 14];
        case 13:
            nLocal2 += ((int*)pArg3)[12] * ((int*)pArg1)[nLocal1 - 13];
            nLocal2 += ((int*)pArg3)[11] * ((int*)pArg1)[nLocal1 - 12];
            nLocal2 += ((int*)pArg3)[10] * ((int*)pArg1)[nLocal1 - 11];
            nLocal2 += ((int*)pArg3)[9] * ((int*)pArg1)[nLocal1 - 10];
            nLocal2 += ((int*)pArg3)[8] * ((int*)pArg1)[nLocal1 - 9];
            nLocal2 += ((int*)pArg3)[7] * ((int*)pArg1)[nLocal1 - 8];
            nLocal2 += ((int*)pArg3)[6] * ((int*)pArg1)[nLocal1 - 7];
            nLocal2 += ((int*)pArg3)[5] * ((int*)pArg1)[nLocal1 - 6];
            nLocal2 += ((int*)pArg3)[4] * ((int*)pArg1)[nLocal1 - 5];
            nLocal2 += ((int*)pArg3)[3] * ((int*)pArg1)[nLocal1 - 4];
            nLocal2 += ((int*)pArg3)[2] * ((int*)pArg1)[nLocal1 - 3];
            nLocal2 += ((int*)pArg3)[1] * ((int*)pArg1)[nLocal1 - 2];
            nLocal2 += ((int*)pArg3)[0] * ((int*)pArg1)[nLocal1 - 1];
        }
        ((int*)pArg6)[nLocal1] = ((int*)pArg1)[nLocal1] - (nLocal2 >> nArg5);
    }
}
