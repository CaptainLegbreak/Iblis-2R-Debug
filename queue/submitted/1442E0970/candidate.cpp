// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B8A1800[];   // 0x000000014B8A1800
// iblis: differs only its bytes are used here
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001442E0970
int sub_00000001442E0970(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, unsigned int nArg7, int nArg8)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = pArg5;
    int nLocal3 = 0;
    int aLocal6[] = { 3, 4, 6 };
    int nLocal4 = 0;
    int nLocal5 = 1;
    int aLocal12[] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
    if (nArg7 <= 24)
    {
        if (nArg8)
        {
            nLocal4 = 1;
            nLocal5 = 2;
        }
        aLocal6[0] += nLocal5;
        aLocal6[1] += nLocal5;
        aLocal6[2] += nLocal5;
    }
    int nLocal7 = 0;
    int nLocal8;
    for (; nLocal7 < 16; ++nLocal7)
    {
        nLocal8 = 0;
        for (; nLocal8 < 16; ++nLocal8)
        {
            int nLocal9 = 0;
            int nLocal10 = 0;
            int nLocal11 = 0;
            nLocal9 = ((unsigned char*)pArg1)[nLocal8] - ((unsigned char*)pArg5)[nLocal8];
            nLocal11 = sub_0000000143AAECE0(nLocal9);
            if (nLocal11 <= nLocal4 + 3)
            {
                ((unsigned char*)pArg3)[nLocal8] = ((unsigned char*)pArg1)[nLocal8];
                aLocal12[nLocal8] += nLocal9;
            }
            else
            {
                if (nLocal11 >= nLocal4 + 4 && nLocal11 <= 7)
                {
                    nLocal10 = aLocal6[0];
                }
                else
                {
                    if (nLocal11 >= 8 && nLocal11 <= 15)
                    {
                        nLocal10 = aLocal6[1];
                    }
                    else
                    {
                        nLocal10 = aLocal6[2];
                    }
                }
                if (nLocal9 > 0)
                {
                    if (((unsigned char*)pArg5)[nLocal8] + nLocal10 > 255)
                    {
                        ((unsigned char*)pArg3)[nLocal8] = 255;
                    }
                    else
                    {
                        ((unsigned char*)pArg3)[nLocal8] = (unsigned char)(((unsigned char*)pArg5)[nLocal8] + nLocal10);
                    }
                    aLocal12[nLocal8] += nLocal10;
                }
                else
                {
                    if (((unsigned char*)pArg5)[nLocal8] - nLocal10 < 0)
                    {
                        ((unsigned char*)pArg3)[nLocal8] = 0;
                    }
                    else
                    {
                        ((unsigned char*)pArg3)[nLocal8] = (unsigned char)(((unsigned char*)pArg5)[nLocal8] - nLocal10);
                    }
                    aLocal12[nLocal8] -= nLocal10;
                }
            }
        }
        pArg5 = &((char*)pArg5)[nArg6];
        pArg1 = &((char*)pArg1)[nArg2];
        pArg3 = &((char*)pArg3)[nArg4];
    }
    nLocal8 = 0;
    for (; nLocal8 < 16; ++nLocal8)
    {
        if (aLocal12[nLocal8] >= 128)
        {
            aLocal12[nLocal8] = 127;
        }
        nLocal3 += aLocal12[nLocal8];
    }
    int nLocal13 = 512;
    if (nArg8)
    {
        nLocal13 = 600;
    }
    if (sub_0000000143AAECE0(nLocal3) > nLocal13)
    {
        int nLocal14 = (sub_0000000143AAECE0(nLocal3) - nLocal13 >> 8) + 1;
        if (nLocal14 < 4)
        {
            pArg5 = (char*)pArg5 - (long long)(nArg6 * 16);
            pArg1 = (char*)pArg1 - (long long)(nArg2 * 16);
            pArg3 = (char*)pArg3 - (long long)(nArg4 * 16);
            nLocal7 = 0;
            for (; nLocal7 < 16; ++nLocal7)
            {
                nLocal8 = 0;
                for (; nLocal8 < 16; ++nLocal8)
                {
                    int nLocal15 = ((unsigned char*)pArg1)[nLocal8] - ((unsigned char*)pArg5)[nLocal8];
                    int nLocal16 = sub_0000000143AAECE0(nLocal15);
                    if (nLocal16 > nLocal14)
                    {
                        nLocal16 = nLocal14;
                    }
                    if (nLocal15 > 0)
                    {
                        if (((unsigned char*)pArg3)[nLocal8] - nLocal16 < 0)
                        {
                            ((unsigned char*)pArg3)[nLocal8] = 0;
                        }
                        else
                        {
                            ((unsigned char*)pArg3)[nLocal8] = (unsigned char)(((unsigned char*)pArg3)[nLocal8] - nLocal16);
                        }
                        aLocal12[nLocal8] -= nLocal16;
                    }
                    else
                    {
                        if (nLocal15 < 0)
                        {
                            if (((unsigned char*)pArg3)[nLocal8] + nLocal16 > 255)
                            {
                                ((unsigned char*)pArg3)[nLocal8] = 255;
                            }
                            else
                            {
                                ((unsigned char*)pArg3)[nLocal8] = (unsigned char)(((unsigned char*)pArg3)[nLocal8] + nLocal16);
                            }
                            aLocal12[nLocal8] += nLocal16;
                        }
                    }
                }
                pArg5 = &((char*)pArg5)[nArg6];
                pArg1 = &((char*)pArg1)[nArg2];
                pArg3 = &((char*)pArg3)[nArg4];
            }
            nLocal3 = 0;
            nLocal8 = 0;
            for (; nLocal8 < 16; ++nLocal8)
            {
                if (aLocal12[nLocal8] >= 128)
                {
                    aLocal12[nLocal8] = 127;
                }
                nLocal3 += aLocal12[nLocal8];
            }
            if (sub_0000000143AAECE0(nLocal3) > nLocal13)
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    ((void (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A1800)))(pLocal1, nArg4, pLocal2, nArg6);
    return 1;
}
