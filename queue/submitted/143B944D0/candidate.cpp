// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct Object_143BA9F80;
struct Object_143BA9F80_1;
struct stbi__context;
struct Object_143B944D0;
struct Object_143B944D0_1;
struct Object_143B944D0_2;
struct Object_143B944D0_3;
struct Object_143B944D0_4;
struct Object_143B944D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_143B944D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143B944D0_2
{
    int n00;                            // 0x00
};
struct Object_143B944D0_3
{
    int n00;                            // 0x00
};
struct Object_143B944D0_4
{
    int n00;                            // 0x00
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
extern "C" void free(void*);
int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B98A80(int, int, int, int);   // 0x0000000143B98A80
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
// iblis: differs the caller takes 8 bytes
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int stbi__get16le(stbi__context*);   // 0x0000000143B9A140
int sub_0000000143B9A180(stbi__context*);   // 0x0000000143B9A180
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0
int sub_0000000143BA9D50(unsigned int);   // 0x0000000143BA9D50
int sub_0000000143BA9E10(int);   // 0x0000000143BA9E10
int sub_0000000143BA9EA0(int, int, int);   // 0x0000000143BA9EA0
void* sub_0000000143BA9F80(Object_143BA9F80_1*, Object_143BA9F80*);   // 0x0000000143BA9F80

// 0x0000000143B944D0
void* sub_0000000143B944D0(Object_143B944D0_1* pArg1, Object_143B944D0_2* pArg2, Object_143B944D0_3* pArg3, Object_143B944D0_4* pArg4, int nArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    Object_143B944D0 tLocal6;
    tLocal6.n1C = 255;
    if (!sub_0000000143BA9F80((Object_143BA9F80_1*)pArg1, (Object_143BA9F80*)(&tLocal6)))
    {
        return 0;
    }
    int nLocal7 = pArg1->n04 > 0;
    pArg1->n04 = sub_0000000143AAECE0(pArg1->n04);
    nLocal1 = tLocal6.n0C;
    nLocal2 = tLocal6.n10;
    nLocal3 = tLocal6.n14;
    nLocal4 = tLocal6.n18;
    int nLocal8 = tLocal6.n1C;
    if (tLocal6.n08 == 12)
    {
        if (tLocal6.n00 < 24)
        {
            nLocal5 = (tLocal6.n04 - 38) / 3;
        }
    }
    else
    {
        if (tLocal6.n00 < 16)
        {
            nLocal5 = tLocal6.n04 - 14 - tLocal6.n08 >> 2;
        }
    }
    pArg1->n08 = nLocal4 ? 4 : 3;
    int nLocal9;
    if (nArg5 && nArg5 >= 3)
    {
        nLocal9 = nArg5;
    }
    else
    {
        nLocal9 = pArg1->n08;
    }
    if (!sub_0000000143B98A80(nLocal9, pArg1->n00, pArg1->n04, 0))
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"too large") ? 0 : 0);
    }
    void* pLocal10 = sub_0000000143B98BF0(nLocal9, pArg1->n00, pArg1->n04, 0);
    if (!pLocal10)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    }
    int nLocal12;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    if (tLocal6.n00 < 16)
    {
        int nLocal11 = 0;
        if (!nLocal5 || nLocal5 > 256)
        {
            free(pLocal10);
            return (void*)(long long)(sub_0000000143B98930((void*)"invalid") ? 0 : 0);
        }
        nLocal12 = 0;
        int aLocal13[256];
        for (; nLocal12 < nLocal5; ++nLocal12)
        {
            ((unsigned char*)(&aLocal13[nLocal12]))[2] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            ((unsigned char*)(&aLocal13[nLocal12]))[1] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            ((unsigned char*)(&aLocal13[nLocal12]))[0] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            if (tLocal6.n08 != 12)
            {
                sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            }
            ((unsigned char*)(&aLocal13[nLocal12]))[3] = 255;
        }
        stbi__skip((stbi__context*)pArg1, tLocal6.n04 - 14 - tLocal6.n08 - nLocal5 * (tLocal6.n08 == 12 ? 3 : 4));
        if (tLocal6.n00 == 1)
        {
            nLocal14 = (unsigned int)(pArg1->n00 + 7) >> 3;
        }
        else
        {
            if (tLocal6.n00 == 4)
            {
                nLocal14 = (unsigned int)(pArg1->n00 + 1) >> 1;
            }
            else
            {
                if (tLocal6.n00 == 8)
                {
                    nLocal14 = pArg1->n00;
                }
                else
                {
                    free(pLocal10);
                    return (void*)(long long)(sub_0000000143B98930((void*)"bad bpp") ? 0 : 0);
                }
            }
        }
        nLocal15 = -nLocal14 & 3;
        if (tLocal6.n00 == 1)
        {
            nLocal16 = 0;
            for (; nLocal16 < pArg1->n04; ++nLocal16)
            {
                int nLocal17 = 7;
                int nLocal18 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                nLocal12 = 0;
                for (; nLocal12 < pArg1->n00; ++nLocal12)
                {
                    int nLocal19 = nLocal18 >> nLocal17 & 1;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal19]))[0];
                    ++nLocal11;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal19]))[1];
                    ++nLocal11;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal19]))[2];
                    ++nLocal11;
                    --nLocal17;
                    if (nLocal17 < 0)
                    {
                        nLocal17 = 7;
                        nLocal18 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    }
                }
                stbi__skip((stbi__context*)pArg1, nLocal15);
            }
        }
        else
        {
            nLocal16 = 0;
            for (; nLocal16 < pArg1->n04; ++nLocal16)
            {
                nLocal12 = 0;
                for (; nLocal12 < pArg1->n00; nLocal12 += 2)
                {
                    int nLocal20 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    int nLocal21 = 0;
                    if (tLocal6.n00 == 4)
                    {
                        nLocal21 = nLocal20 & 15;
                        nLocal20 >>= 4;
                    }
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal20]))[0];
                    ++nLocal11;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal20]))[1];
                    ++nLocal11;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal20]))[2];
                    ++nLocal11;
                    if (nLocal9 == 4)
                    {
                        ((unsigned char*)pLocal10)[nLocal11] = 255;
                        ++nLocal11;
                    }
                    if (nLocal12 + 1 == pArg1->n00)
                    {
                        break;
                    }
                    nLocal20 = tLocal6.n00 == 8 ? sub_0000000143B99D20((Object_143B93EF0*)pArg1) : nLocal21;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal20]))[0];
                    ++nLocal11;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal20]))[1];
                    ++nLocal11;
                    ((unsigned char*)pLocal10)[nLocal11] = ((unsigned char*)(&aLocal13[nLocal20]))[2];
                    ++nLocal11;
                    if (nLocal9 == 4)
                    {
                        ((unsigned char*)pLocal10)[nLocal11] = 255;
                        ++nLocal11;
                    }
                }
                stbi__skip((stbi__context*)pArg1, nLocal15);
            }
        }
    }
    else
    {
        int nLocal22 = 0;
        int nLocal23 = 0;
        int nLocal24 = 0;
        int nLocal25 = 0;
        int nLocal26 = 0;
        int nLocal27 = 0;
        int nLocal28 = 0;
        int nLocal29 = 0;
        int nLocal30 = 0;
        int nLocal31 = 0;
        stbi__skip((stbi__context*)pArg1, tLocal6.n04 - 14 - tLocal6.n08);
        if (tLocal6.n00 == 24)
        {
            nLocal14 = pArg1->n00 * 3;
        }
        else
        {
            if (tLocal6.n00 == 16)
            {
                nLocal14 = pArg1->n00 << 1;
            }
            else
            {
                nLocal14 = 0;
            }
        }
        nLocal15 = -nLocal14 & 3;
        if (tLocal6.n00 == 24)
        {
            nLocal31 = 1;
        }
        else
        {
            if (tLocal6.n00 == 32 && nLocal3 == 255 && nLocal2 == 0xFF00 && nLocal1 == 0xFF0000 && nLocal4 == -0x1000000)
            {
                nLocal31 = 2;
            }
        }
        if (!nLocal31)
        {
            if (!nLocal1 || !nLocal2 || !nLocal3)
            {
                free(pLocal10);
                return (void*)(long long)(sub_0000000143B98930((void*)"bad masks") ? 0 : 0);
            }
            nLocal22 = sub_0000000143BA9D50(nLocal1) - 7;
            nLocal26 = sub_0000000143BA9E10(nLocal1);
            nLocal23 = sub_0000000143BA9D50(nLocal2) - 7;
            nLocal27 = sub_0000000143BA9E10(nLocal2);
            nLocal24 = sub_0000000143BA9D50(nLocal3) - 7;
            nLocal28 = sub_0000000143BA9E10(nLocal3);
            nLocal25 = sub_0000000143BA9D50(nLocal4) - 7;
            nLocal29 = sub_0000000143BA9E10(nLocal4);
        }
        nLocal16 = 0;
        for (; nLocal16 < pArg1->n04; ++nLocal16)
        {
            if (nLocal31)
            {
                nLocal12 = 0;
                for (; nLocal12 < pArg1->n00; ++nLocal12)
                {
                    ((unsigned char*)pLocal10)[nLocal30 + 2] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    ((unsigned char*)pLocal10)[nLocal30 + 1] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    ((unsigned char*)pLocal10)[nLocal30 + 0] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    nLocal30 += 3;
                    int nLocal32;
                    if (nLocal31 == 2)
                    {
                        nLocal32 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    }
                    else
                    {
                        nLocal32 = 255;
                    }
                    unsigned char nLocal33 = *(unsigned char*)((char*)&nLocal32 + 0);
                    nLocal8 |= nLocal33;
                    if (nLocal9 == 4)
                    {
                        ((unsigned char*)pLocal10)[nLocal30] = nLocal33;
                        ++nLocal30;
                    }
                }
            }
            else
            {
                int nLocal34 = tLocal6.n00;
                nLocal12 = 0;
                for (; nLocal12 < pArg1->n00; ++nLocal12)
                {
                    int nLocal35 = nLocal34 == 16 ? stbi__get16le((stbi__context*)pArg1) : sub_0000000143B9A180((stbi__context*)pArg1);
                    ((unsigned char*)pLocal10)[nLocal30] = (unsigned char)(sub_0000000143BA9EA0(nLocal35 & nLocal1, nLocal22, nLocal26) & 255);
                    ++nLocal30;
                    ((unsigned char*)pLocal10)[nLocal30] = (unsigned char)(sub_0000000143BA9EA0(nLocal35 & nLocal2, nLocal23, nLocal27) & 255);
                    ++nLocal30;
                    ((unsigned char*)pLocal10)[nLocal30] = (unsigned char)(sub_0000000143BA9EA0(nLocal35 & nLocal3, nLocal24, nLocal28) & 255);
                    ++nLocal30;
                    int nLocal36 = nLocal4 ? sub_0000000143BA9EA0(nLocal35 & nLocal4, nLocal25, nLocal29) : 255;
                    nLocal8 |= nLocal36;
                    if (nLocal9 == 4)
                    {
                        ((unsigned char*)pLocal10)[nLocal30] = (unsigned char)(nLocal36 & 255);
                        ++nLocal30;
                    }
                }
            }
            stbi__skip((stbi__context*)pArg1, nLocal15);
        }
    }
    if (nLocal9 == 4 && !nLocal8)
    {
        nLocal12 = (pArg1->n00 << 2) * pArg1->n04 - 1;
        for (; nLocal12 >= 0; nLocal12 -= 4)
        {
            ((unsigned char*)pLocal10)[nLocal12] = 255;
        }
    }
    if (nLocal7)
    {
        nLocal16 = 0;
        for (; nLocal16 < pArg1->n04 >> 1; ++nLocal16)
        {
            void* pLocal37 = &((char*)pLocal10)[(unsigned int)(nLocal16 * pArg1->n00 * nLocal9)];
            void* pLocal38 = &((char*)pLocal10)[(unsigned int)((pArg1->n04 - 1 - nLocal16) * pArg1->n00 * nLocal9)];
            nLocal12 = 0;
            for (; nLocal12 < pArg1->n00 * nLocal9; ++nLocal12)
            {
                unsigned char nLocal39 = ((unsigned char*)pLocal37)[nLocal12];
                ((unsigned char*)pLocal37)[nLocal12] = ((unsigned char*)pLocal38)[nLocal12];
                ((unsigned char*)pLocal38)[nLocal12] = nLocal39;
            }
        }
    }
    if (nArg5 && nArg5 != nLocal9)
    {
        pLocal10 = sub_0000000143B9A1F0(pLocal10, nLocal9, nArg5, pArg1->n00, pArg1->n04);
        if (!pLocal10)
        {
            return pLocal10;
        }
    }
    pArg2->n00 = pArg1->n00;
    pArg3->n00 = pArg1->n04;
    if (pArg4)
    {
        pArg4->n00 = pArg1->n08;
    }
    return pLocal10;
}
