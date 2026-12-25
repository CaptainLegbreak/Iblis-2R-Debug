// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143407A50;
struct Object_143407A50_1;
struct Object_143407A50_2;
struct Object_143407A50_3;
struct Object_143407A50_4;
struct Object_143407A50
{
    int n00;                            // 0x00
};
struct Object_143407A50_1
{
    int n00;                            // 0x00
};
struct Object_143407A50_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143407A50_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143407A50_4
{
    int n00;                            // 0x00
};

int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
void* sub_000000014340C0F0(unsigned char*, int);   // 0x000000014340C0F0
bool sub_000000014340D4A0(int);   // 0x000000014340D4A0

// 0x0000000143407A50
void* sub_0000000143407A50(void* pArg1, int nArg2, Object_143407A50_4* pArg3, Object_143407A50_2* pArg4, int nArg5, unsigned int nArg6, Object_143407A50_1* pArg7, Object_143407A50* pArg8)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    int nLocal3 = 0;
    unsigned long long nLocal4 = (unsigned long long)pArg1;
    void* pLocal5 = nLocal4 ? (void*)(nLocal4 + (long long)nArg2) : 0;
    if (!pArg8 || (char)sub_000000014340D4A0(pArg8->n00))
    {
        return 0;
    }
    if ((!pArg4 && nArg5) || nArg5 < -1 || nArg2 < 0 || (!pArg1 && nArg2 > 0) || (int)nArg6 > 0x10FFFF || (nArg6 & 0xFFFFF800) == 0xD800)
    {
        pArg8->n00 = 1;
        return 0;
    }
    if (pArg7)
    {
        pArg7->n00 = 0;
    }
    int nLocal6 = 0;
    if (nArg5 == -1)
    {
        while ((nLocal2 = pArg4->n00, nLocal2))
        {
            pArg4 = (Object_143407A50_2*)(&pArg4->n02);
            if (nLocal2 <= 127)
            {
                if ((void*)nLocal4 < pLocal5)
                {
                    ((Object_143407A50_3*)nLocal4)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
                    ++nLocal4;
                }
                else
                {
                    nLocal1 = 1;
                    break;
                }
            }
            else
            {
                if (nLocal2 <= 0x7FF)
                {
                    if ((long long)((char*)pLocal5 - nLocal4) >= 2)
                    {
                        ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 6 | 192);
                        ++nLocal4;
                        ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                        ++nLocal4;
                    }
                    else
                    {
                        nLocal1 = 2;
                        break;
                    }
                }
                else
                {
                    if (nLocal2 <= 0xD7FF || nLocal2 >= 0xE000)
                    {
                        if ((long long)((char*)pLocal5 - nLocal4) >= 3)
                        {
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 12 | 224);
                            ++nLocal4;
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 6 & 63 | 128);
                            ++nLocal4;
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                            ++nLocal4;
                        }
                        else
                        {
                            nLocal1 = 3;
                            break;
                        }
                    }
                    else
                    {
                        if (!(nLocal2 & 0x400) && (nLocal3 = pArg4->n00, (nLocal3 & 0xFFFFFC00) == 0xDC00))
                        {
                            pArg4 = (Object_143407A50_2*)(&pArg4->n02);
                            nLocal2 = (nLocal2 << 10) + nLocal3 - 0x35FDC00;
                        }
                        else
                        {
                            if ((int)nArg6 >= 0)
                            {
                                nLocal2 = nArg6;
                                ++nLocal6;
                            }
                            else
                            {
                                pArg8->n00 = 10;
                                return 0;
                            }
                        }
                        int nLocal7 = nLocal2 <= 127 ? 1 : (nLocal2 <= 0x7FF ? 2 : (nLocal2 <= 0xD7FF ? 3 : (nLocal2 > 0xDFFF && nLocal2 <= 0x10FFFF ? (nLocal2 <= 0xFFFF ? 3 : 4) : 0)));
                        if ((long long)((char*)pLocal5 - nLocal4) >= (long long)nLocal7)
                        {
                            nLocal4 = (unsigned long long)sub_000000014340C0F0((unsigned char*)nLocal4, nLocal2);
                        }
                        else
                        {
                            nLocal1 = nLocal7;
                            break;
                        }
                    }
                }
            }
        }
        unsigned int nLocal8;
        while ((nLocal8 = pArg4->n00, pArg4 = (Object_143407A50_2*)(&pArg4->n02), nLocal2 = nLocal8, nLocal2))
        {
            if (nLocal2 <= 127)
            {
                ++nLocal1;
            }
            else
            {
                if (nLocal2 <= 0x7FF)
                {
                    nLocal1 += 2;
                }
                else
                {
                    if ((nLocal2 & 0xFFFFF800) != 0xD800)
                    {
                        nLocal1 += 3;
                    }
                    else
                    {
                        if (!(nLocal2 & 0x400) && (nLocal3 = pArg4->n00, (nLocal3 & 0xFFFFFC00) == 0xDC00))
                        {
                            pArg4 = (Object_143407A50_2*)(&pArg4->n02);
                            nLocal1 += 4;
                        }
                        else
                        {
                            if ((int)nArg6 >= 0)
                            {
                                nLocal1 += nArg6 <= 127 ? 1 : (nArg6 <= 0x7FF ? 2 : (nArg6 <= 0xD7FF ? 3 : (nArg6 > 0xDFFF && nArg6 <= 0x10FFFF ? (nArg6 <= 0xFFFF ? 3 : 4) : 0)));
                                ++nLocal6;
                            }
                            else
                            {
                                pArg8->n00 = 10;
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    else
    {
        void* pLocal9 = pArg4 ? (short*)pArg4 + nArg5 : 0;
        for (;;)
        {
            int nLocal10 = (int)((long long)((char*)pLocal5 - nLocal4) / 3);
            nArg5 = (int)((long long)((char*)pLocal9 - (char*)pArg4) >> 1);
            if (nLocal10 > nArg5)
            {
                nLocal10 = nArg5;
            }
            if (nLocal10 < 3)
            {
                break;
            }
            do
            {
                unsigned int nLocal11 = pArg4->n00;
                pArg4 = (Object_143407A50_2*)(&pArg4->n02);
                nLocal2 = nLocal11;
                if (nLocal2 <= 127)
                {
                    ((Object_143407A50_3*)nLocal4)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
                    ++nLocal4;
                }
                else
                {
                    if (nLocal2 <= 0x7FF)
                    {
                        ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 6 | 192);
                        ++nLocal4;
                        ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                        ++nLocal4;
                    }
                    else
                    {
                        if (nLocal2 <= 0xD7FF || nLocal2 >= 0xE000)
                        {
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 12 | 224);
                            ++nLocal4;
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 6 & 63 | 128);
                            ++nLocal4;
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                            ++nLocal4;
                        }
                        else
                        {
                            --nLocal10;
                            if (!nLocal10)
                            {
                                pArg4 = (Object_143407A50_2*)((char*)pArg4 - 2);
                                break;
                            }
                            if (!(nLocal2 & 0x400) && (nLocal3 = pArg4->n00, (nLocal3 & 0xFFFFFC00) == 0xDC00))
                            {
                                pArg4 = (Object_143407A50_2*)(&pArg4->n02);
                                nLocal2 = (nLocal2 << 10) + nLocal3 - 0x35FDC00;
                                ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 18 | 240);
                                ++nLocal4;
                                ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 12 & 63 | 128);
                                ++nLocal4;
                                ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 6 & 63 | 128);
                                ++nLocal4;
                                ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                                ++nLocal4;
                            }
                            else
                            {
                                if ((int)nArg6 >= 0)
                                {
                                    nLocal2 = nArg6;
                                    ++nLocal6;
                                }
                                else
                                {
                                    pArg8->n00 = 10;
                                    return 0;
                                }
                                nLocal4 = (unsigned long long)sub_000000014340C0F0((unsigned char*)nLocal4, nLocal2);
                            }
                        }
                    }
                }
                --nLocal10;
            } while (nLocal10 > 0);
        }
        while (pArg4 < pLocal9)
        {
            unsigned int nLocal12 = pArg4->n00;
            pArg4 = (Object_143407A50_2*)(&pArg4->n02);
            nLocal2 = nLocal12;
            if (nLocal2 <= 127)
            {
                if ((void*)nLocal4 < pLocal5)
                {
                    ((Object_143407A50_3*)nLocal4)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
                    ++nLocal4;
                }
                else
                {
                    nLocal1 = 1;
                    break;
                }
            }
            else
            {
                if (nLocal2 <= 0x7FF)
                {
                    if ((long long)((char*)pLocal5 - nLocal4) >= 2)
                    {
                        ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 6 | 192);
                        ++nLocal4;
                        ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                        ++nLocal4;
                    }
                    else
                    {
                        nLocal1 = 2;
                        break;
                    }
                }
                else
                {
                    if (nLocal2 <= 0xD7FF || nLocal2 >= 0xE000)
                    {
                        if ((long long)((char*)pLocal5 - nLocal4) >= 3)
                        {
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 12 | 224);
                            ++nLocal4;
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 >> 6 & 63 | 128);
                            ++nLocal4;
                            ((Object_143407A50_3*)nLocal4)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                            ++nLocal4;
                        }
                        else
                        {
                            nLocal1 = 3;
                            break;
                        }
                    }
                    else
                    {
                        if (!(nLocal2 & 0x400) && pArg4 < pLocal9 && (nLocal3 = pArg4->n00, (nLocal3 & 0xFFFFFC00) == 0xDC00))
                        {
                            pArg4 = (Object_143407A50_2*)(&pArg4->n02);
                            nLocal2 = (nLocal2 << 10) + nLocal3 - 0x35FDC00;
                        }
                        else
                        {
                            if ((int)nArg6 >= 0)
                            {
                                nLocal2 = nArg6;
                                ++nLocal6;
                            }
                            else
                            {
                                pArg8->n00 = 10;
                                return 0;
                            }
                        }
                        int nLocal13 = nLocal2 <= 127 ? 1 : (nLocal2 <= 0x7FF ? 2 : (nLocal2 <= 0xD7FF ? 3 : (nLocal2 > 0xDFFF && nLocal2 <= 0x10FFFF ? (nLocal2 <= 0xFFFF ? 3 : 4) : 0)));
                        if ((long long)((char*)pLocal5 - nLocal4) >= (long long)nLocal13)
                        {
                            nLocal4 = (unsigned long long)sub_000000014340C0F0((unsigned char*)nLocal4, nLocal2);
                        }
                        else
                        {
                            nLocal1 = nLocal13;
                            break;
                        }
                    }
                }
            }
        }
        while (pArg4 < pLocal9)
        {
            unsigned int nLocal14 = pArg4->n00;
            pArg4 = (Object_143407A50_2*)(&pArg4->n02);
            nLocal2 = nLocal14;
            if (nLocal2 <= 127)
            {
                ++nLocal1;
            }
            else
            {
                if (nLocal2 <= 0x7FF)
                {
                    nLocal1 += 2;
                }
                else
                {
                    if ((nLocal2 & 0xFFFFF800) != 0xD800)
                    {
                        nLocal1 += 3;
                    }
                    else
                    {
                        if (!(nLocal2 & 0x400) && pArg4 < pLocal9 && (nLocal3 = pArg4->n00, (nLocal3 & 0xFFFFFC00) == 0xDC00))
                        {
                            pArg4 = (Object_143407A50_2*)(&pArg4->n02);
                            nLocal1 += 4;
                        }
                        else
                        {
                            if ((int)nArg6 >= 0)
                            {
                                nLocal1 += nArg6 <= 127 ? 1 : (nArg6 <= 0x7FF ? 2 : (nArg6 <= 0xD7FF ? 3 : (nArg6 > 0xDFFF && nArg6 <= 0x10FFFF ? (nArg6 <= 0xFFFF ? 3 : 4) : 0)));
                                ++nLocal6;
                            }
                            else
                            {
                                pArg8->n00 = 10;
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    nLocal1 += (int)(nLocal4 - (long long)pArg1);
    if (pArg7)
    {
        pArg7->n00 = nLocal6;
    }
    if (pArg3)
    {
        pArg3->n00 = nLocal1;
    }
    sub_0000000143406590((unsigned char*)pArg1, nArg2, nLocal1, (int*)pArg8);
    return pArg1;
}
