// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439EBFB0;
struct Object_1439EBFB0_1;
struct Object_1439EC1A0;
struct Object_1439EC1A0_1;
struct Object_1439EC240_1;
struct Object_1439EE840;
struct Object_1439EE840_1;
struct Object_1439EE840_2;
struct Object_1439EE840_3;
struct Object_1439EE840_4;
struct Object_1439EE840
{
    unsigned char n00;                  // 0x00
};
struct Object_1439EE840_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1439EE840_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1439EE840_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1439EE840_4
{
    unsigned char n00;                  // 0x00
};

void LZ4_write32(void*, unsigned int);   // 0x00000001439EBEB0
int sub_00000001439EBEE0(unsigned char*);   // 0x00000001439EBEE0
void sub_00000001439EBFB0(Object_1439EBFB0*, Object_1439EBFB0_1*, Object_1439EBFB0*);   // 0x00000001439EBFB0
void sub_00000001439EC1A0(Object_1439EC1A0*, Object_1439EC1A0_1*, Object_1439EC1A0*);   // 0x00000001439EC1A0
void sub_00000001439EC240(Object_1439EC240_1*, unsigned char*, Object_1439EC240_1*, long long);   // 0x00000001439EC240
int sub_00000001439EE750(unsigned char**, unsigned char*, int, int, int*);   // 0x00000001439EE750
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439EE840
int sub_00000001439EE840(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, unsigned long long nArg10)
{
    if (!pArg1)
    {
        return -1;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = (void*)(nLocal1 + (long long)nArg3);
    unsigned long long nLocal3 = (unsigned long long)pArg2;
    void* pLocal4 = (void*)(nLocal3 + (long long)nArg4);
    void* pLocal5 = !pArg9 ? 0 : (char*)pArg9 + nArg10;
    int nLocal6 = nArg5 == 1;
    int nLocal7 = nLocal6 && nArg10 < 0x10000;
    void* pLocal8 = (char*)((char*)pLocal2 - (long long)(nArg5 ? 14 : 8)) - 2;
    void* pLocal9 = (char*)((char*)pLocal4 - (long long)(nArg5 ? 14 : 8)) - 18;
    if (nArg5 && (!nArg4) != false)
    {
        return nArg3 == 1 && !((Object_1439EE840*)nLocal1)->n00 ? 0 : -1;
    }
    if (!nArg5 && (!nArg4) != false)
    {
        return !((Object_1439EE840*)nLocal1)->n00 ? 1 : -1;
    }
    if (nArg5 && (!nArg3) != false)
    {
        return -1;
    }
    if ((long long)((char*)pLocal4 - nLocal3) < 64)
    {
        goto L_39EF308;
    }
    unsigned int nLocal11;
    unsigned long long nLocal12;
    void* pLocal14;
    unsigned long long nLocal15;
    unsigned long long nLocal16;
    while (true)
    {
        unsigned int nLocal10 = ((Object_1439EE840*)nLocal1)->n00;
        ++nLocal1;
        nLocal11 = nLocal10;
        nLocal12 = (unsigned long long)(nLocal11 >> 4);
        if (nLocal12 == 15)
        {
            int nLocal13 = 0;
            nLocal12 += (unsigned long long)(unsigned int)sub_00000001439EE750((unsigned char**)(&nLocal1), (unsigned char*)((char*)pLocal2 - 15), nArg5, nArg5, &nLocal13);
            if (nLocal13 == -1)
            {
                goto L_39F0048;
            }
            if (nLocal6 && (nLocal3 + nLocal12 < nLocal3) != false)
            {
                goto L_39F0048;
            }
            if (nLocal6 && (nLocal1 + nLocal12 < nLocal1) != false)
            {
                goto L_39F0048;
            }
            pLocal14 = (void*)(nLocal3 + nLocal12);
            if (nArg5)
            {
                if (pLocal14 > (char*)pLocal4 - 32 || (void*)(nLocal1 + nLocal12) > (void*)((char*)pLocal2 - 32))
                {
                    goto L_39EF6B6;
                }
                sub_00000001439EC1A0((Object_1439EC1A0*)nLocal3, (Object_1439EC1A0_1*)nLocal1, (Object_1439EC1A0*)pLocal14);
            }
            else
            {
                if (pLocal14 > (char*)pLocal4 - 8)
                {
                    goto L_39EF6B6;
                }
                sub_00000001439EBFB0((Object_1439EBFB0*)nLocal3, (Object_1439EBFB0_1*)nLocal1, (Object_1439EBFB0*)pLocal14);
            }
            nLocal1 += nLocal12;
            nLocal3 = (unsigned long long)pLocal14;
        }
        else
        {
            pLocal14 = (void*)(nLocal3 + nLocal12);
            if (nArg5)
            {
                if ((void*)nLocal1 > (char*)pLocal2 - 17)
                {
                    goto L_39EF6B6;
                }
                memcpy((void*)nLocal3, (const void*)nLocal1, 16);
            }
            else
            {
                memcpy((void*)nLocal3, (const void*)nLocal1, 8);
                if (nLocal12 > 8)
                {
                    memcpy((void*)(nLocal3 + 8), (const void*)(nLocal1 + 8), 8);
                }
            }
            nLocal1 += nLocal12;
            nLocal3 = (unsigned long long)pLocal14;
        }
        nLocal15 = (unsigned long long)(unsigned int)(unsigned short)sub_00000001439EBEE0((unsigned char*)nLocal1);
        nLocal1 += 2;
        nLocal16 = nLocal3 - nLocal15;
        nLocal12 = (unsigned long long)(nLocal11 & 15);
        if (nLocal7 && ((void*)(nLocal16 + nArg10) < pArg8) != false)
        {
            goto L_39F0048;
        }
        if (nLocal12 == 15)
        {
            int nLocal17 = 0;
            nLocal12 += (unsigned long long)(unsigned int)sub_00000001439EE750((unsigned char**)(&nLocal1), (unsigned char*)((char*)pLocal2 - 4), nArg5, 0, &nLocal17);
            if (nLocal17)
            {
                goto L_39F0048;
            }
            if (nLocal6 && (nLocal3 + nLocal12 < nLocal3) != false)
            {
                goto L_39F0048;
            }
            nLocal12 += 4;
            if ((void*)(nLocal3 + nLocal12) >= (void*)((char*)pLocal4 - 64))
            {
                goto L_39EF9C6;
            }
        }
        else
        {
            nLocal12 += 4;
            if ((void*)(nLocal3 + nLocal12) >= (void*)((char*)pLocal4 - 64))
            {
                goto L_39EF9C6;
            }
            if ((nArg7 != 2 || (void*)nLocal16 >= pArg8) && nLocal15 >= 8)
            {
                memcpy((void*)nLocal3, (const void*)nLocal16, 8);
                memcpy((void*)(nLocal3 + 8), (const void*)(nLocal16 + 8), 8);
                memcpy((void*)(nLocal3 + 16), (const void*)(nLocal16 + 16), 2);
                nLocal3 += nLocal12;
                continue;
            }
        }
        if (nArg7 == 2 && (void*)nLocal16 < pArg8)
        {
            if (((void*)(nLocal3 + nLocal12) > (void*)((char*)pLocal4 - 5)) != false)
            {
                if (nArg6)
                {
                    nLocal12 = (void*)nLocal12 < (char*)pLocal4 - nLocal3 ? nLocal12 : (unsigned long long)((char*)pLocal4 - nLocal3);
                }
                else
                {
                    goto L_39F0048;
                }
            }
            if ((void*)nLocal12 <= (char*)pArg8 - nLocal16)
            {
                memcpy((void*)nLocal3, (const void*)((char*)pLocal5 - (char*)((char*)pArg8 - nLocal16)), nLocal12);
                nLocal3 += nLocal12;
            }
            else
            {
                unsigned long long nLocal18 = (unsigned long long)((char*)pArg8 - nLocal16);
                unsigned long long nLocal19 = nLocal12 - nLocal18;
                memcpy((void*)nLocal3, (char*)pLocal5 - nLocal18, nLocal18);
                if (nLocal19 > (nLocal3 += nLocal18) - (long long)pArg8)
                {
                    void* pLocal20 = (void*)(nLocal3 + nLocal19);
                    unsigned long long nLocal21 = (unsigned long long)pArg8;
                    while ((void*)nLocal3 < pLocal20)
                    {
                        unsigned char nLocal22 = ((Object_1439EE840_3*)nLocal21)->n00;
                        ++nLocal21;
                        ((Object_1439EE840_1*)nLocal3)->n00 = nLocal22;
                        ++nLocal3;
                    }
                }
                else
                {
                    memcpy((void*)nLocal3, pArg8, nLocal19);
                    nLocal3 += nLocal19;
                }
            }
            continue;
        }
        pLocal14 = (void*)(nLocal3 + nLocal12);
        if ((nLocal15 < 16) != false)
        {
            sub_00000001439EC240((Object_1439EC240_1*)nLocal3, (unsigned char*)nLocal16, (Object_1439EC240_1*)pLocal14, (long long)nLocal15);
        }
        else
        {
            sub_00000001439EC1A0((Object_1439EC1A0*)nLocal3, (Object_1439EC1A0_1*)nLocal16, (Object_1439EC1A0*)pLocal14);
        }
        nLocal3 = (unsigned long long)pLocal14;
    }
L_39EF308:;
    while (true)
    {
        unsigned int nLocal23 = ((Object_1439EE840*)nLocal1)->n00;
        ++nLocal1;
        nLocal11 = nLocal23;
        nLocal12 = (unsigned long long)(nLocal11 >> 4);
        if ((nArg5 ? nLocal12 != 15 : nLocal12 <= 8) && (nArg5 ? (void*)nLocal1 < pLocal8 : 1) & (void*)nLocal3 <= pLocal9)
        {
            memcpy((void*)nLocal3, (const void*)nLocal1, (long long)(nArg5 ? 16 : 8));
            nLocal3 += nLocal12;
            nLocal1 += nLocal12;
            nLocal12 = (unsigned long long)(nLocal11 & 15);
            nLocal15 = (unsigned long long)(unsigned int)(unsigned short)sub_00000001439EBEE0((unsigned char*)nLocal1);
            nLocal1 += 2;
            nLocal16 = nLocal3 - nLocal15;
            if (nLocal12 != 15 && nLocal15 >= 8 && (nArg7 == 1 || (void*)nLocal16 >= pArg8))
            {
                memcpy((void*)nLocal3, (const void*)nLocal16, 8);
                memcpy((void*)(nLocal3 + 8), (const void*)(nLocal16 + 8), 8);
                memcpy((void*)(nLocal3 + 16), (const void*)(nLocal16 + 16), 2);
                nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + 4 + nLocal12);
                continue;
            }
            goto L_39EF89A;
        }
        if (nLocal12 == 15)
        {
            int nLocal24 = 0;
            nLocal12 += (unsigned long long)(unsigned int)sub_00000001439EE750((unsigned char**)(&nLocal1), (unsigned char*)((char*)pLocal2 - 15), nArg5, nArg5, &nLocal24);
            if (nLocal24 == -1)
            {
                goto L_39F0048;
            }
            if (nLocal6 && (nLocal3 + nLocal12 < nLocal3) != false)
            {
                goto L_39F0048;
            }
            if (nLocal6 && (nLocal1 + nLocal12 < nLocal1) != false)
            {
                goto L_39F0048;
            }
        }
        pLocal14 = (void*)(nLocal3 + nLocal12);
L_39EF6B6:;
        if ((nArg5 && (pLocal14 > (char*)pLocal4 - 12 || (void*)(nLocal1 + nLocal12) > (void*)((char*)pLocal2 - 8))) || (!nArg5 && pLocal14 > (char*)pLocal4 - 8))
        {
            if (nArg6)
            {
                if (pLocal14 > pLocal4)
                {
                    pLocal14 = pLocal4;
                    nLocal12 = (unsigned long long)((char*)pLocal4 - nLocal3);
                }
                if (nArg5 && (void*)(nLocal1 + nLocal12) > pLocal2)
                {
                    goto L_39F0048;
                }
            }
            else
            {
                if (!nArg5 && pLocal14 != pLocal4)
                {
                    goto L_39F0048;
                }
                if (nArg5 && ((void*)(nLocal1 + nLocal12) != pLocal2 || pLocal14 > pLocal4))
                {
                    goto L_39F0048;
                }
            }
            memcpy((void*)nLocal3, (const void*)nLocal1, nLocal12);
            nLocal1 += nLocal12;
            nLocal3 += nLocal12;
            if (!nArg6 || pLocal14 == pLocal4)
            {
                break;
            }
        }
        else
        {
            sub_00000001439EBFB0((Object_1439EBFB0*)nLocal3, (Object_1439EBFB0_1*)nLocal1, (Object_1439EBFB0*)pLocal14);
            nLocal1 += nLocal12;
            nLocal3 = (unsigned long long)pLocal14;
        }
        nLocal15 = (unsigned long long)(unsigned int)(unsigned short)sub_00000001439EBEE0((unsigned char*)nLocal1);
        nLocal1 += 2;
        nLocal16 = nLocal3 - nLocal15;
        nLocal12 = (unsigned long long)(nLocal11 & 15);
L_39EF89A:;
        if (nLocal7 && ((void*)(nLocal16 + nArg10) < pArg8) != false)
        {
            goto L_39F0048;
        }
        if (!nArg6)
        {
            LZ4_write32((void*)nLocal3, 0);
        }
        if (nLocal12 == 15)
        {
            int nLocal25 = 0;
            nLocal12 += (unsigned long long)(unsigned int)sub_00000001439EE750((unsigned char**)(&nLocal1), (unsigned char*)((char*)pLocal2 - 4), nArg5, 0, &nLocal25);
            if (nLocal25)
            {
                goto L_39F0048;
            }
            if (nLocal6 && (nLocal3 + nLocal12 < nLocal3) != false)
            {
                goto L_39F0048;
            }
        }
        nLocal12 += 4;
L_39EF9C6:;
        if (nArg7 == 2 && (void*)nLocal16 < pArg8)
        {
            if (((void*)(nLocal3 + nLocal12) > (void*)((char*)pLocal4 - 5)) != false)
            {
                if (nArg6)
                {
                    nLocal12 = (void*)nLocal12 < (char*)pLocal4 - nLocal3 ? nLocal12 : (unsigned long long)((char*)pLocal4 - nLocal3);
                }
                else
                {
                    goto L_39F0048;
                }
            }
            if ((void*)nLocal12 <= (char*)pArg8 - nLocal16)
            {
                memcpy((void*)nLocal3, (const void*)((char*)pLocal5 - (char*)((char*)pArg8 - nLocal16)), nLocal12);
                nLocal3 += nLocal12;
            }
            else
            {
                void* pLocal26 = (char*)pArg8 - nLocal16;
                unsigned long long nLocal27 = nLocal12 - (long long)pLocal26;
                memcpy((void*)nLocal3, (const void*)((char*)pLocal5 - (char*)pLocal26), (unsigned long long)pLocal26);
                if (nLocal27 > (nLocal3 += (unsigned long long)pLocal26) - (long long)pArg8)
                {
                    unsigned long long nLocal28 = nLocal3 + nLocal27;
                    unsigned long long nLocal29 = (unsigned long long)pArg8;
                    while (nLocal3 < nLocal28)
                    {
                        unsigned char nLocal30 = ((Object_1439EE840_4*)nLocal29)->n00;
                        ++nLocal29;
                        ((Object_1439EE840_1*)nLocal3)->n00 = nLocal30;
                        ++nLocal3;
                    }
                }
                else
                {
                    memcpy((void*)nLocal3, pArg8, nLocal27);
                    nLocal3 += nLocal27;
                }
            }
            continue;
        }
        pLocal14 = (void*)(nLocal3 + nLocal12);
        if (nArg6 && pLocal14 > (char*)pLocal4 - 12)
        {
            unsigned long long nLocal31 = (void*)nLocal12 < (char*)pLocal4 - nLocal3 ? nLocal12 : (unsigned long long)((char*)pLocal4 - nLocal3);
            void* pLocal32 = (void*)(nLocal16 + nLocal31);
            unsigned long long nLocal33 = nLocal3 + nLocal31;
            if (pLocal32 > (void*)nLocal3)
            {
                while (nLocal3 < nLocal33)
                {
                    unsigned char nLocal34 = ((Object_1439EE840_2*)nLocal16)->n00;
                    ++nLocal16;
                    ((Object_1439EE840_1*)nLocal3)->n00 = nLocal34;
                    ++nLocal3;
                }
            }
            else
            {
                memcpy((void*)nLocal3, (const void*)nLocal16, nLocal31);
            }
            nLocal3 = nLocal33;
            if ((void*)nLocal3 == pLocal4)
            {
                break;
            }
            continue;
        }
        if ((nLocal15 < 8) != false)
        {
            ((unsigned char*)((void*)nLocal3))[0] = ((unsigned char*)((void*)nLocal16))[0];
            ((unsigned char*)((void*)nLocal3))[1] = ((unsigned char*)((void*)nLocal16))[1];
            ((unsigned char*)((void*)nLocal3))[2] = ((unsigned char*)((void*)nLocal16))[2];
            ((unsigned char*)((void*)nLocal3))[3] = ((unsigned char*)((void*)nLocal16))[3];
            nLocal16 += (unsigned long long)(unsigned int)((int*)((void*)""))[nLocal15];
            memcpy((void*)(nLocal3 + 4), (const void*)nLocal16, 4);
            nLocal16 -= (long long)((int*)((void*)""))[nLocal15];
        }
        else
        {
            memcpy((void*)nLocal3, (const void*)nLocal16, 8);
            nLocal16 += 8;
        }
        nLocal3 += 8;
        if ((pLocal14 > (char*)pLocal4 - 12) != false)
        {
            void* pLocal35 = (char*)pLocal4 - 7;
            if (pLocal14 > (char*)pLocal4 - 5)
            {
                goto L_39F0048;
            }
            if ((void*)nLocal3 < pLocal35)
            {
                sub_00000001439EBFB0((Object_1439EBFB0*)nLocal3, (Object_1439EBFB0_1*)nLocal16, (Object_1439EBFB0*)pLocal35);
                nLocal16 += (unsigned long long)((char*)pLocal35 - nLocal3);
                nLocal3 = (unsigned long long)pLocal35;
            }
            while ((void*)nLocal3 < pLocal14)
            {
                unsigned char nLocal36 = ((Object_1439EE840_2*)nLocal16)->n00;
                ++nLocal16;
                ((Object_1439EE840_1*)nLocal3)->n00 = nLocal36;
                ++nLocal3;
            }
        }
        else
        {
            memcpy((void*)nLocal3, (const void*)nLocal16, 8);
            if (nLocal12 > 16)
            {
                sub_00000001439EBFB0((Object_1439EBFB0*)(nLocal3 + 8), (Object_1439EBFB0_1*)(nLocal16 + 8), (Object_1439EBFB0*)pLocal14);
            }
        }
        nLocal3 = (unsigned long long)pLocal14;
    }
    if (nArg5)
    {
        return (int)(nLocal3 - (long long)pArg2);
    }
    else
    {
        return (int)(nLocal1 - (long long)pArg1);
    }
L_39F0048:;
    return (int)(-(nLocal1 - (long long)pArg1)) - 1;
}
