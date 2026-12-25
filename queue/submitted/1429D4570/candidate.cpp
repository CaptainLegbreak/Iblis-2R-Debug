// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1429C23E0;
struct Object_1429D18A0;
struct Object_1429D3B90;
struct Object_1429D4040;
struct Object_1429D4040_1;
struct Object_1429D4570;
struct Object_1429D4570_1;
struct Object_1429D4570_2;
struct Object_1429D4570_3;
struct Object_1429D4570_4;
struct Object_1429D4570_5;
struct Object_1429D4570_6;
struct Object_1429D4570_7;
struct Object_1429D4570_8;
struct Object_1429D4570_9;
struct Object_1429D4570_10;
struct Object_1429D4570_11;
struct Object_1429D4570
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D4570_1
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
    char _unk0x18[0x28];
    float f40;                          // 0x40
    float f44;                          // 0x44
};
struct Object_1429D4570_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429D4570_3
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1429D4570_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1429D4570_5
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    char _unk0x30[0x18];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_1429D4570_6
{
    unsigned int n00;                   // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
};
struct Object_1429D4570_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    int n10;                            // 0x10
};
struct Object_1429D4570_8
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1429D4570_9
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1429D4570_10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1429D4570_11
{
    int n00;                            // 0x00
};

struct ImVector_1429C23E0
{
    Element_1429C23E0& operator[](int);   // 0x00000001429C23E0
    void* _unk0x00[1];
};
int sub_000000014299F1D0(void*, void*, void*);   // 0x000000014299F1D0
void sub_00000001429D09E0(Object_1429D18A0*, int, int);   // 0x00000001429D09E0
void* sub_00000001429D3B90(Object_1429D3B90*, unsigned short);   // 0x00000001429D3B90
void* sub_00000001429D4040(Object_1429D4040_1*, float, Object_1429D4040*, Object_1429D4040*, float);   // 0x00000001429D4040
bool sub_00000001429D5EB0(unsigned char);   // 0x00000001429D5EB0
extern "C" void* memchr(const void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001429D4570
void sub_00000001429D4570(Object_1429D4570_1* pArg1, Object_1429D4570_5* pArg2, float fArg3, Object_1429D4570 tArg4, int nArg5, Object_1429D4570_2* pArg6, void* pArg7, void* pArg8, float fArg9, unsigned char nArg10)
{
    if (!pArg8)
    {
        pArg8 = (char*)pArg7 + strlen((const char*)pArg7);
    }
    tArg4.f00 = (float)(int)(tArg4.f00 + pArg1->f40);
    tArg4.f04 = (float)(int)(tArg4.f04 + pArg1->f44);
    float fLocal1 = tArg4.f00;
    float fLocal2 = tArg4.f04;
    if (fLocal2 > pArg6->f0C)
    {
        return;
    }
    float fLocal3 = fArg3 / pArg1->f14;
    float fLocal4 = pArg1->f14 * fLocal3;
    unsigned char nLocal5 = fArg9 > 0.0f ? true : false;
    unsigned long long nLocal6 = 0;
    unsigned long long nLocal7 = (unsigned long long)pArg7;
    if (pArg6->f04 > fLocal2 + fLocal4 && !nLocal5)
    {
        while (pArg6->f04 > fLocal2 + fLocal4 && (void*)nLocal7 < pArg8)
        {
            nLocal7 = (unsigned long long)memchr((const void*)nLocal7, 10, (unsigned long long)((char*)pArg8 - nLocal7));
            nLocal7 = nLocal7 ? nLocal7 + 1 : (unsigned long long)pArg8;
            fLocal2 += fLocal4;
        }
    }
    if ((long long)((char*)pArg8 - nLocal7) > 0x2710 && !nLocal5)
    {
        Object_1429D4570_4* pLocal8 = (Object_1429D4570_4*)nLocal7;
        float fLocal9 = fLocal2;
        while (pArg6->f0C > fLocal9 && pLocal8 < pArg8)
        {
            pLocal8 = (Object_1429D4570_4*)memchr(pLocal8, 10, (unsigned long long)((char*)pArg8 - (char*)pLocal8));
            pLocal8 = pLocal8 ? (Object_1429D4570_4*)(&pLocal8->n01) : (Object_1429D4570_4*)pArg8;
            fLocal9 += fLocal4;
        }
        pArg8 = pLocal8;
    }
    if ((void*)nLocal7 == pArg8)
    {
        return;
    }
    int nLocal10 = (int)(long long)((char*)pArg8 - nLocal7) << 2;
    int nLocal11 = (int)(long long)((char*)pArg8 - nLocal7) * 6;
    int nLocal12 = pArg2->n10 + nLocal11;
    sub_00000001429D09E0((Object_1429D18A0*)pArg2, nLocal11, nLocal10);
    Object_1429D4570_8* pLocal13 = (Object_1429D4570_8*)pArg2->p50;
    Object_1429D4570_9* pLocal14 = (Object_1429D4570_9*)pArg2->p58;
    int nLocal15 = pArg2->n48;
    while ((void*)nLocal7 < pArg8)
    {
        if (nLocal5)
        {
            if (!nLocal6)
            {
                nLocal6 = (unsigned long long)sub_00000001429D4040((Object_1429D4040_1*)pArg1, fLocal3, (Object_1429D4040*)nLocal7, (Object_1429D4040*)pArg8, fArg9 - (fLocal1 - tArg4.f00));
                if (nLocal6 == nLocal7)
                {
                    ++nLocal6;
                }
            }
            if (nLocal7 >= nLocal6)
            {
                fLocal1 = tArg4.f00;
                fLocal2 += fLocal4;
                nLocal6 = 0;
                while ((void*)nLocal7 < pArg8)
                {
                    char nLocal16 = ((Object_1429D4570_3*)nLocal7)->n00;
                    if (sub_00000001429D5EB0((unsigned char)nLocal16))
                    {
                        ++nLocal7;
                    }
                    else
                    {
                        if (nLocal16 == 10)
                        {
                            ++nLocal7;
                            break;
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                continue;
            }
        }
        unsigned int nLocal17 = ((Object_1429D4570_3*)nLocal7)->n00;
        if (nLocal17 < 128)
        {
            ++nLocal7;
        }
        else
        {
            nLocal7 += (long long)sub_000000014299F1D0(&nLocal17, (void*)nLocal7, pArg8);
            if (!nLocal17)
            {
                break;
            }
        }
        if (nLocal17 < 32)
        {
            if (nLocal17 == 10)
            {
                fLocal1 = tArg4.f00;
                fLocal2 += fLocal4;
                if (fLocal2 > pArg6->f0C)
                {
                    break;
                }
                continue;
            }
            if (nLocal17 == 13)
            {
                continue;
            }
        }
        Object_1429D4570_6* pLocal18 = (Object_1429D4570_6*)sub_00000001429D3B90((Object_1429D3B90*)pArg1, *(unsigned short*)((char*)&nLocal17 + 0));
        if (!pLocal18)
        {
            continue;
        }
        float fLocal19 = pLocal18->f04 * fLocal3;
        if (pLocal18->n00 >> 31 & 1)
        {
            float fLocal20 = fLocal1 + pLocal18->f08 * fLocal3;
            float fLocal21 = fLocal1 + pLocal18->f10 * fLocal3;
            float fLocal22 = fLocal2 + pLocal18->f0C * fLocal3;
            float fLocal23 = fLocal2 + pLocal18->f14 * fLocal3;
            if (pArg6->f08 >= fLocal20 && fLocal21 >= pArg6->f00)
            {
                float fLocal24 = pLocal18->f18;
                float fLocal25 = pLocal18->f1C;
                float fLocal26 = pLocal18->f20;
                float fLocal27 = pLocal18->f24;
                if (nArg10)
                {
                    if (pArg6->f00 > fLocal20)
                    {
                        fLocal24 += (1.0f - (fLocal21 - pArg6->f00) / (fLocal21 - fLocal20)) * (fLocal26 - fLocal24);
                        fLocal20 = pArg6->f00;
                    }
                    if (pArg6->f04 > fLocal22)
                    {
                        fLocal25 += (1.0f - (fLocal23 - pArg6->f04) / (fLocal23 - fLocal22)) * (fLocal27 - fLocal25);
                        fLocal22 = pArg6->f04;
                    }
                    if (fLocal21 > pArg6->f08)
                    {
                        fLocal26 = fLocal24 + (pArg6->f08 - fLocal20) / (fLocal21 - fLocal20) * (fLocal26 - fLocal24);
                        fLocal21 = pArg6->f08;
                    }
                    if (fLocal23 > pArg6->f0C)
                    {
                        fLocal27 = fLocal25 + (pArg6->f0C - fLocal22) / (fLocal23 - fLocal22) * (fLocal27 - fLocal25);
                        fLocal23 = pArg6->f0C;
                    }
                    if (fLocal22 >= fLocal23)
                    {
                        fLocal1 += fLocal19;
                        continue;
                    }
                }
                ((unsigned short*)pLocal14)[0] = *(unsigned short*)((char*)&nLocal15 + 0);
                ((unsigned short*)pLocal14)[1] = (unsigned short)(nLocal15 + 1);
                ((unsigned short*)pLocal14)[2] = (unsigned short)(nLocal15 + 2);
                ((unsigned short*)pLocal14)[3] = *(unsigned short*)((char*)&nLocal15 + 0);
                ((unsigned short*)pLocal14)[4] = (unsigned short)(nLocal15 + 2);
                ((unsigned short*)pLocal14)[5] = (unsigned short)(nLocal15 + 3);
                ((Object_1429D4570_7*)pLocal13)[0].f00 = fLocal20;
                ((Object_1429D4570_7*)pLocal13)[0].f04 = fLocal22;
                ((Object_1429D4570_7*)pLocal13)[0].n10 = nArg5;
                ((Object_1429D4570_7*)pLocal13)[0].f08 = fLocal24;
                ((Object_1429D4570_7*)pLocal13)[0].f0C = fLocal25;
                ((Object_1429D4570_7*)pLocal13)[1].f00 = fLocal21;
                ((Object_1429D4570_7*)pLocal13)[1].f04 = fLocal22;
                ((Object_1429D4570_7*)pLocal13)[1].n10 = nArg5;
                ((Object_1429D4570_7*)pLocal13)[1].f08 = fLocal26;
                ((Object_1429D4570_7*)pLocal13)[1].f0C = fLocal25;
                ((Object_1429D4570_7*)pLocal13)[2].f00 = fLocal21;
                ((Object_1429D4570_7*)pLocal13)[2].f04 = fLocal23;
                ((Object_1429D4570_7*)pLocal13)[2].n10 = nArg5;
                ((Object_1429D4570_7*)pLocal13)[2].f08 = fLocal26;
                ((Object_1429D4570_7*)pLocal13)[2].f0C = fLocal27;
                ((Object_1429D4570_7*)pLocal13)[3].f00 = fLocal20;
                ((Object_1429D4570_7*)pLocal13)[3].f04 = fLocal23;
                ((Object_1429D4570_7*)pLocal13)[3].n10 = nArg5;
                ((Object_1429D4570_7*)pLocal13)[3].f08 = fLocal24;
                ((Object_1429D4570_7*)pLocal13)[3].f0C = fLocal27;
                pLocal13 = (Object_1429D4570_8*)(&pLocal13->n50);
                nLocal15 += 4;
                pLocal14 = (Object_1429D4570_9*)(&pLocal14->n0C);
            }
        }
        fLocal1 += fLocal19;
    }
    pArg2->n20 = (int)((long long)((char*)pLocal13 - (char*)pArg2->p28) / 20);
    pArg2->n10 = (int)((long long)((char*)pLocal14 - (char*)pArg2->p18) >> 1);
    int nLocal28 = nLocal12 - pArg2->n10;
    void* pLocal29 = pArg2;
    Object_1429D4570_11* pLocal30 = (Object_1429D4570_11*)(&((Object_1429D4570_10*)&((ImVector_1429C23E0*)pLocal29)->operator[](pArg2->n00 - 1))->n20);
    int nLocal31 = pLocal30->n00;
    pLocal30->n00 = nLocal31 - nLocal28;
    pArg2->p50 = pLocal13;
    pArg2->p58 = pLocal14;
    pArg2->n48 = nLocal15;
}
