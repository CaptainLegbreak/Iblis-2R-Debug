// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D4040;
struct Object_1429D4040_1;
struct Object_1429D3C80;
struct Object_1429D3C80_1;
struct Object_1429D3C80_2;
struct Object_1429D3C80_3;
struct Object_1429D3C80_4;
struct Object_1429D3C80
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
};
struct Object_1429D3C80_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D3C80_2
{
    char n00;                           // 0x00
};
struct Object_1429D3C80_3
{
    void* p00;                          // 0x00
};
struct Object_1429D3C80_4
{
    void* p00;                          // 0x00
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_000000014299F1D0(void*, void*, void*);   // 0x000000014299F1D0
void* sub_00000001429D4040(Object_1429D4040_1*, float, Object_1429D4040*, Object_1429D4040*, float);   // 0x00000001429D4040
bool sub_00000001429D5EB0(unsigned char);   // 0x00000001429D5EB0
float sub_00000001429D6590(float, float);   // 0x00000001429D6590
extern "C" unsigned long long strlen(const char*);

// 0x00000001429D3C80
void* sub_00000001429D3C80(Object_1429D3C80* pArg1, Object_1429D3C80_4* pArg2, float fArg3, float fArg4, float fArg5, void* pArg6, void* pArg7, Object_1429D3C80_3* pArg8)
{
    if (!pArg7)
    {
        pArg7 = (char*)pArg6 + strlen((const char*)pArg6);
    }
    float fLocal1 = fArg3;
    float fLocal2 = fArg3 / pArg1->f14;
    Object_1429D3C80_1 tLocal3;
    sub_00000001403D4670((Object_1403D4670*)(&tLocal3), 0.0f, 0.0f);
    float fLocal4 = 0.0f;
    unsigned char nLocal5 = fArg5 > 0.0f ? true : false;
    unsigned long long nLocal6 = 0;
    unsigned long long nLocal7 = (unsigned long long)pArg6;
    while ((void*)nLocal7 < pArg7)
    {
        if (nLocal5)
        {
            if (!nLocal6)
            {
                nLocal6 = (unsigned long long)sub_00000001429D4040((Object_1429D4040_1*)pArg1, fLocal2, (Object_1429D4040*)nLocal7, (Object_1429D4040*)pArg7, fArg5 - fLocal4);
                if (nLocal6 == nLocal7)
                {
                    ++nLocal6;
                }
            }
            if (nLocal7 >= nLocal6)
            {
                if (fLocal4 > tLocal3.f00)
                {
                    tLocal3.f00 = fLocal4;
                }
                tLocal3.f04 += fLocal1;
                fLocal4 = 0.0f;
                nLocal6 = 0;
                while ((void*)nLocal7 < pArg7)
                {
                    char nLocal8 = ((Object_1429D3C80_2*)nLocal7)->n00;
                    if (sub_00000001429D5EB0((unsigned char)nLocal8))
                    {
                        ++nLocal7;
                    }
                    else
                    {
                        if (nLocal8 == 10)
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
        unsigned long long nLocal9 = nLocal7;
        unsigned int nLocal10 = ((Object_1429D3C80_2*)nLocal7)->n00;
        if (nLocal10 < 128)
        {
            ++nLocal7;
        }
        else
        {
            nLocal7 += (long long)sub_000000014299F1D0(&nLocal10, (void*)nLocal7, pArg7);
            if (!nLocal10)
            {
                break;
            }
        }
        if (nLocal10 < 32)
        {
            if (nLocal10 == 10)
            {
                tLocal3.f00 = sub_00000001429D6590(tLocal3.f00, fLocal4);
                tLocal3.f04 += fLocal1;
                fLocal4 = 0.0f;
                continue;
            }
            if (nLocal10 == 13)
            {
                continue;
            }
        }
        float fLocal11 = ((int)nLocal10 < pArg1->n00 ? ((float*)pArg1->p08)[nLocal10] : pArg1->f10) * fLocal2;
        if (fLocal4 + fLocal11 >= fArg4)
        {
            nLocal7 = nLocal9;
            break;
        }
        fLocal4 += fLocal11;
    }
    if (fLocal4 > tLocal3.f00)
    {
        tLocal3.f00 = fLocal4;
    }
    if (fLocal4 > 0.0f || tLocal3.f04 == 0.0f)
    {
        tLocal3.f04 += fLocal1;
    }
    if (pArg8)
    {
        pArg8->p00 = (void*)nLocal7;
    }
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal3 + 0));
    return pArg2;
}
