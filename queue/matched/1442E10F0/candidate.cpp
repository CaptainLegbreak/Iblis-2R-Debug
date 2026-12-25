// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char vp8_copy_mem8x8[];   // 0x000000014B8A17F0
// iblis: differs only its bytes are used here
int abs(int);   // 0x0000000143AAECE0

// 0x00000001442E10F0
int sub_00000001442E10F0(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, unsigned int nArg7, int nArg8)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = pArg5;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int aLocal7[] = { 3, 4, 6 };
    int nLocal5 = 0;
    int nLocal6 = 1;
    if (nArg7 <= 24)
    {
        if (nArg8)
        {
            nLocal5 = 1;
            nLocal6 = 2;
        }
        aLocal7[0] += nLocal6;
        aLocal7[1] += nLocal6;
        aLocal7[2] += nLocal6;
    }
    int nLocal8 = 0;
    int nLocal9;
    for (; nLocal8 < 8; ++nLocal8)
    {
        nLocal9 = 0;
        for (; nLocal9 < 8; ++nLocal9)
        {
            nLocal4 += ((unsigned char*)pArg5)[nLocal9];
        }
        pArg5 = &((char*)pArg5)[nArg6];
    }
    if (abs(nLocal4 - 0x2000) < 512)
    {
        return 0;
    }
    pArg5 = (char*)pArg5 - (long long)(nArg6 << 3);
    nLocal8 = 0;
    for (; nLocal8 < 8; ++nLocal8)
    {
        nLocal9 = 0;
        for (; nLocal9 < 8; ++nLocal9)
        {
            int nLocal10 = 0;
            int nLocal11 = 0;
            int nLocal12 = 0;
            nLocal10 = ((unsigned char*)pArg1)[nLocal9] - ((unsigned char*)pArg5)[nLocal9];
            nLocal12 = abs(nLocal10);
            if (nLocal12 <= nLocal5 + 3)
            {
                ((unsigned char*)pArg3)[nLocal9] = ((unsigned char*)pArg1)[nLocal9];
                nLocal3 += nLocal10;
            }
            else
            {
                if (nLocal12 >= 4 && nLocal12 <= 7)
                {
                    nLocal11 = aLocal7[0];
                }
                else
                {
                    if (nLocal12 >= 8 && nLocal12 <= 15)
                    {
                        nLocal11 = aLocal7[1];
                    }
                    else
                    {
                        nLocal11 = aLocal7[2];
                    }
                }
                if (nLocal10 > 0)
                {
                    if (((unsigned char*)pArg5)[nLocal9] + nLocal11 > 255)
                    {
                        ((unsigned char*)pArg3)[nLocal9] = 255;
                    }
                    else
                    {
                        ((unsigned char*)pArg3)[nLocal9] = (unsigned char)(((unsigned char*)pArg5)[nLocal9] + nLocal11);
                    }
                    nLocal3 += nLocal11;
                }
                else
                {
                    if (((unsigned char*)pArg5)[nLocal9] - nLocal11 < 0)
                    {
                        ((unsigned char*)pArg3)[nLocal9] = 0;
                    }
                    else
                    {
                        ((unsigned char*)pArg3)[nLocal9] = (unsigned char)(((unsigned char*)pArg5)[nLocal9] - nLocal11);
                    }
                    nLocal3 -= nLocal11;
                }
            }
        }
        pArg5 = &((char*)pArg5)[nArg6];
        pArg1 = &((char*)pArg1)[nArg2];
        pArg3 = &((char*)pArg3)[nArg4];
    }
    int nLocal13 = 96;
    if (nArg8)
    {
        nLocal13 = 128;
    }
    if (abs(nLocal3) > nLocal13)
    {
        int nLocal14 = (abs(nLocal3) - nLocal13 >> 8) + 1;
        if (nLocal14 < 4)
        {
            pArg5 = (char*)pArg5 - (long long)(nArg6 << 3);
            pArg1 = (char*)pArg1 - (long long)(nArg2 << 3);
            pArg3 = (char*)pArg3 - (long long)(nArg4 << 3);
            nLocal8 = 0;
            for (; nLocal8 < 8; ++nLocal8)
            {
                nLocal9 = 0;
                for (; nLocal9 < 8; ++nLocal9)
                {
                    int nLocal15 = ((unsigned char*)pArg1)[nLocal9] - ((unsigned char*)pArg5)[nLocal9];
                    int nLocal16 = abs(nLocal15);
                    if (nLocal16 > nLocal14)
                    {
                        nLocal16 = nLocal14;
                    }
                    if (nLocal15 > 0)
                    {
                        if (((unsigned char*)pArg3)[nLocal9] - nLocal16 < 0)
                        {
                            ((unsigned char*)pArg3)[nLocal9] = 0;
                        }
                        else
                        {
                            ((unsigned char*)pArg3)[nLocal9] = (unsigned char)(((unsigned char*)pArg3)[nLocal9] - nLocal16);
                        }
                        nLocal3 -= nLocal16;
                    }
                    else
                    {
                        if (nLocal15 < 0)
                        {
                            if (((unsigned char*)pArg3)[nLocal9] + nLocal16 > 255)
                            {
                                ((unsigned char*)pArg3)[nLocal9] = 255;
                            }
                            else
                            {
                                ((unsigned char*)pArg3)[nLocal9] = (unsigned char)(((unsigned char*)pArg3)[nLocal9] + nLocal16);
                            }
                            nLocal3 += nLocal16;
                        }
                    }
                }
                pArg5 = &((char*)pArg5)[nArg6];
                pArg1 = &((char*)pArg1)[nArg2];
                pArg3 = &((char*)pArg3)[nArg4];
            }
            if (abs(nLocal3) > nLocal13)
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    ((void (*)(void*, int, void*, int))((void*)(*(long long*)vp8_copy_mem8x8)))(pLocal1, nArg4, pLocal2, nArg6);
    return 1;
}
