// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434879A0;
struct Object_1434879A0_1;
struct Object_1434879A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1434879A0_1
{
    char _unk0x00[0x8];
    unsigned char a08[192];
    int aC8[64];
    int a1C8[64];
    int a2C8[1];
};

bool sub_00000001434893A0(void*, int, int, int);   // 0x00000001434893A0
// iblis: differs the caller takes one byte

// 0x00000001434879A0
void* sub_00000001434879A0(Object_1434879A0_1* pArg1, unsigned long long nArg2, int nArg3, int nArg4)
{
    unsigned long long nLocal1 = nArg2 + (long long)nArg3;
    unsigned char nLocal2 = ((Object_1434879A0*)nArg2)->n00;
    if ((char)nLocal2 >= 0)
    {
        if (nArg4)
        {
            do
            {
                if (!(char)pArg1->a08[(unsigned int)nLocal2] || (++nArg2, nArg2 == nLocal1))
                {
                    return (void*)nArg2;
                }
                nLocal2 = ((Object_1434879A0*)nArg2)->n00;
            } while ((char)nLocal2 >= 0);
        }
        else
        {
            do
            {
                if ((char)pArg1->a08[(unsigned int)nLocal2] || (++nArg2, nArg2 == nLocal1))
                {
                    return (void*)nArg2;
                }
                nLocal2 = ((Object_1434879A0*)nArg2)->n00;
            } while ((char)nLocal2 >= 0);
        }
        nArg3 = (int)(nLocal1 - nArg2);
    }
    if (nArg4)
    {
        nArg4 = 1;
    }
    void* pLocal3 = (void*)nLocal1;
    nLocal2 = *(unsigned char*)((char*)((void*)nLocal1) + -1);
    if ((char)nLocal2 < 0)
    {
        if (nLocal2 < 192)
        {
            if (nArg3 >= 2 && (nLocal2 = *(unsigned char*)((char*)((void*)nLocal1) + -2), nLocal2 >= 224))
            {
                nLocal1 -= 2;
                if ((char)pArg1->a08[128] != nArg4)
                {
                    pLocal3 = (void*)nLocal1;
                }
            }
            else
            {
                if (nLocal2 < 192 && nLocal2 >= 128 && nArg3 >= 3 && (nLocal2 = *(unsigned char*)((char*)((void*)nLocal1) + -3), nLocal2 >= 240) && (nLocal1 -= 3, (char)pArg1->a08[128] != nArg4))
                {
                    pLocal3 = (void*)nLocal1;
                }
            }
        }
        else
        {
            --nLocal1;
            if ((char)pArg1->a08[128] != nArg4)
            {
                pLocal3 = (void*)nLocal1;
            }
        }
    }
    while (nArg2 < nLocal1)
    {
        nLocal2 = ((Object_1434879A0*)nArg2)->n00;
        if (nLocal2 < 192)
        {
            if (nArg4)
            {
                do
                {
                    if (!(char)pArg1->a08[(unsigned int)nLocal2])
                    {
                        return (void*)nArg2;
                    }
                    else
                    {
                        ++nArg2;
                        if (nArg2 == nLocal1)
                        {
                            return pLocal3;
                        }
                    }
                    nLocal2 = ((Object_1434879A0*)nArg2)->n00;
                } while (nLocal2 < 192);
            }
            else
            {
                do
                {
                    if ((char)pArg1->a08[(unsigned int)nLocal2])
                    {
                        return (void*)nArg2;
                    }
                    else
                    {
                        ++nArg2;
                        if (nArg2 == nLocal1)
                        {
                            return pLocal3;
                        }
                    }
                    nLocal2 = ((Object_1434879A0*)nArg2)->n00;
                } while (nLocal2 < 192);
            }
        }
        ++nArg2;
        unsigned char nLocal4;
        if (nLocal2 >= 224)
        {
            unsigned char nLocal5;
            if (nLocal2 < 240)
            {
                nLocal4 = (unsigned char)(((unsigned char*)((void*)nArg2))[0] - 128);
                if (nLocal4 <= 63 && (nLocal5 = (unsigned char)(((unsigned char*)((void*)nArg2))[1] - 128), nLocal5 <= 63))
                {
                    nLocal2 = (unsigned char)(nLocal2 & 15);
                    unsigned int nLocal6 = (unsigned int)pArg1->a1C8[(unsigned int)nLocal4] >> nLocal2 & 0x10001;
                    if (nLocal6 <= 1)
                    {
                        if (nLocal6 != nArg4)
                        {
                            return (void*)(nArg2 - 1);
                        }
                    }
                    else
                    {
                        int nLocal7 = nLocal2 << 12 | nLocal4 << 6 | nLocal5;
                        if ((char)sub_00000001434893A0(pArg1, nLocal7, pArg1->a2C8[(unsigned int)nLocal2], pArg1->a2C8[nLocal2 + 1]) != nArg4)
                        {
                            return (void*)(nArg2 - 1);
                        }
                    }
                    nArg2 += 2;
                    continue;
                }
            }
            else
            {
                nLocal4 = (unsigned char)(((unsigned char*)((void*)nArg2))[0] - 128);
                unsigned char nLocal8;
                if (nLocal4 <= 63 && (nLocal5 = (unsigned char)(((unsigned char*)((void*)nArg2))[1] - 128), nLocal5 <= 63) && (nLocal8 = (unsigned char)(((unsigned char*)((void*)nArg2))[2] - 128), nLocal8 <= 63))
                {
                    int nLocal9 = nLocal2 - 240 << 18 | nLocal4 << 12 | nLocal5 << 6 | nLocal8;
                    if ((char)(nLocal9 >= 0x10000 && nLocal9 <= 0x10FFFF ? sub_00000001434893A0(pArg1, nLocal9, pArg1->a2C8[16], pArg1->a2C8[17]) : *(bool*)&pArg1->a08[128]) != nArg4)
                    {
                        return (void*)(nArg2 - 1);
                    }
                    nArg2 += 3;
                    continue;
                }
            }
        }
        else
        {
            nLocal4 = (unsigned char)(((Object_1434879A0*)nArg2)->n00 - 128);
            if (nLocal4 <= 63)
            {
                if (((pArg1->aC8[(unsigned int)nLocal4] & 1 << (nLocal2 & 31)) != 0) != nArg4)
                {
                    return (void*)(nArg2 - 1);
                }
                ++nArg2;
                continue;
            }
        }
        if ((char)pArg1->a08[128] != nArg4)
        {
            return (void*)(nArg2 - 1);
        }
    }
    return pLocal3;
}
