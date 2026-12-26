// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CD2A0;
struct Object_1418CD2A0_1;
struct Object_1418D1830;
struct Object_1418D30E0;
struct Object_1418D69D0;
struct Object_1418D4770;
struct Object_1418D4770_1;
struct Object_1418D4770
{
    char n00;                           // 0x00
};
struct Object_1418D4770_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001418CD2A0(Object_1418CD2A0*, Object_1418CD2A0_1*);   // 0x00000001418CD2A0
void sub_00000001418CD6E0(void*, void*, void*);   // 0x00000001418CD6E0
void* sub_00000001418CD750(void*, void*, void*);   // 0x00000001418CD750
bool sub_00000001418D1830(Object_1418D1830*, void*);   // 0x00000001418D1830
void* sub_00000001418D30E0(Object_1418D30E0*, void*, void*, int, int);   // 0x00000001418D30E0
void* sub_00000001418D32B0(void*, void*, void*);   // 0x00000001418D32B0
double sub_00000001418D6790(long long);   // 0x00000001418D6790
void* sub_00000001418D69D0(Object_1418D69D0*, long long, unsigned char*);   // 0x00000001418D69D0
void* sub_00000001418D6B90(void*, double);   // 0x00000001418D6B90
void sub_00000001418D6BD0(void*, int);   // 0x00000001418D6BD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001418D4770
void* parse_number(Object_1418D4770_1* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned char nLocal1 = 0;
    if (((Object_1418D4770*)nArg3)->n00 == 45)
    {
        ++nArg3;
        nLocal1 = 1;
        if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
        {
            unsigned char nLocal2 = 2;
            unsigned char nLocal4;
            alignas(2) unsigned short nLocal3;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal3, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal4, (void*)nArg3, 2, 0), &nLocal2));
            return pArg2;
        }
    }
    unsigned char nLocal5 = 0;
    int nLocal6 = 0;
    double fLocal7 = 0.0f;
    if (((Object_1418D4770*)nArg3)->n00 == 48)
    {
        ++nArg3;
        if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
        {
            unsigned char nLocal8 = 2;
            unsigned char nLocal10;
            alignas(2) unsigned short nLocal9;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal9, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal10, (void*)nArg3, 2, 0), &nLocal8));
            return pArg2;
        }
    }
    else
    {
        unsigned char nLocal11 = (unsigned char)((Object_1418D4770*)nArg3)->n00;
        if (nLocal11 < 48 || nLocal11 > 57)
        {
            unsigned char nLocal12 = 2;
            alignas(2) unsigned short nLocal13;
            unsigned char nLocal14;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal13, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal14, (void*)nArg3, 14, 0), &nLocal12));
            return pArg2;
        }
        do
        {
            ++nArg3;
            if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
            {
                unsigned char nLocal15 = 2;
                alignas(2) unsigned short nLocal16;
                unsigned char nLocal17;
                sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal16, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal17, (void*)nArg3, 2, 0), &nLocal15));
                return pArg2;
            }
            unsigned char nLocal18 = (unsigned char)(nLocal11 - 48);
            if (!nLocal5 && nLocal6 > 0xCCCCCC3)
            {
                nLocal5 = 1;
                fLocal7 = (double)nLocal6;
            }
            if (nLocal5)
            {
                fLocal7 = 10.0 * fLocal7 + (double)nLocal18;
            }
            else
            {
                nLocal6 = nLocal6 * 10 + nLocal18;
            }
            nLocal11 = (unsigned char)((Object_1418D4770*)nArg3)->n00;
        } while (nLocal11 >= 48 && nLocal11 <= 57);
    }
    long long nLocal19 = 0;
    if (((Object_1418D4770*)nArg3)->n00 == 46)
    {
        if (!nLocal5)
        {
            nLocal5 = 1;
            fLocal7 = (double)nLocal6;
        }
        ++nArg3;
        if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
        {
            unsigned char nLocal20 = 2;
            unsigned char nLocal22;
            alignas(2) unsigned short nLocal21;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal21, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal22, (void*)nArg3, 2, 0), &nLocal20));
            return pArg2;
        }
        char nLocal23 = ((Object_1418D4770*)nArg3)->n00;
        if (nLocal23 < 48 || nLocal23 > 57)
        {
            unsigned char nLocal24 = 2;
            alignas(2) unsigned short nLocal25;
            unsigned char nLocal26;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal25, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal26, (void*)nArg3, 14, 0), &nLocal24));
            return pArg2;
        }
        do
        {
            ++nArg3;
            if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
            {
                unsigned char nLocal27 = 2;
                alignas(2) unsigned short nLocal28;
                unsigned char nLocal29;
                sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal28, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal29, (void*)nArg3, 2, 0), &nLocal27));
                return pArg2;
            }
            fLocal7 = fLocal7 * 10.0 + (double)(nLocal23 - 48);
            --nLocal19;
            nLocal23 = ((Object_1418D4770*)nArg3)->n00;
        } while (nLocal23 >= 48 && nLocal23 <= 57);
    }
    char nLocal30 = ((Object_1418D4770*)nArg3)->n00;
    if (nLocal30 == 101 || nLocal30 == 69)
    {
        if (!nLocal5)
        {
            nLocal5 = 1;
            fLocal7 = (double)nLocal6;
        }
        ++nArg3;
        if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
        {
            unsigned char nLocal31 = 2;
            unsigned char nLocal33;
            alignas(2) unsigned short nLocal32;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal32, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal33, (void*)nArg3, 2, 0), &nLocal31));
            return pArg2;
        }
        unsigned char nLocal34 = 0;
        if (((Object_1418D4770*)nArg3)->n00 == 45)
        {
            nLocal34 = 1;
            ++nArg3;
            if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
            {
                unsigned char nLocal35 = 2;
                unsigned char nLocal37;
                alignas(2) unsigned short nLocal36;
                sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal36, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal37, (void*)nArg3, 2, 0), &nLocal35));
                return pArg2;
            }
        }
        else
        {
            if (((Object_1418D4770*)nArg3)->n00 == 43)
            {
                ++nArg3;
                if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
                {
                    unsigned char nLocal38 = 2;
                    unsigned char nLocal40;
                    alignas(2) unsigned short nLocal39;
                    sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal39, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal40, (void*)nArg3, 2, 0), &nLocal38));
                    return pArg2;
                }
            }
        }
        int nLocal41 = 0;
        char nLocal42 = ((Object_1418D4770*)nArg3)->n00;
        if (nLocal42 < 48 || nLocal42 > 57)
        {
            unsigned char nLocal43 = 2;
            alignas(2) unsigned short nLocal44;
            unsigned char nLocal45;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal44, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal45, (void*)nArg3, 15, 0), &nLocal43));
            return pArg2;
        }
        for (;;)
        {
            unsigned char nLocal46;
            if (nLocal41 > (0x7FFFFFFF - (nLocal46 = (unsigned char)(nLocal42 - 48))) / 10)
            {
                nLocal41 = 0x7FFFFFFF;
            }
            else
            {
                nLocal41 = nLocal41 * 10 + nLocal46;
            }
            ++nArg3;
            if (sub_00000001418D1830((Object_1418D1830*)pArg1, (void*)nArg3))
            {
                unsigned char nLocal47 = 2;
                alignas(2) unsigned short nLocal48;
                unsigned char nLocal49;
                sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal48, sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal49, (void*)nArg3, 2, 0), &nLocal47));
                return pArg2;
            }
            nLocal42 = ((Object_1418D4770*)nArg3)->n00;
            if (nLocal42 < 48 || nLocal42 > 57)
            {
                break;
            }
        }
        nLocal19 += (long long)(nLocal34 ? -nLocal41 : nLocal41);
    }
    if (nLocal19)
    {
        nLocal5 || (_wassert(L"try_double", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\external\\sajson\\sajson.h", 0x864), 0);
        if (fLocal7 != 0.0)
        {
            fLocal7 *= sub_00000001418D6790(nLocal19);
        }
    }
    if (nLocal1)
    {
        if (nLocal5)
        {
            fLocal7 = -fLocal7;
        }
        else
        {
            nLocal6 = -nLocal6;
        }
    }
    if (nLocal5)
    {
        void* pLocal50 = &pArg1->n20;
        unsigned char nLocal52;
        void* pLocal51 = sub_00000001418D69D0((Object_1418D69D0*)pLocal50, 1, &nLocal52);
        if (!nLocal52)
        {
            unsigned char nLocal53 = 2;
            alignas(2) unsigned short nLocal54;
            unsigned char nLocal55;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal54, sub_00000001418D32B0(pArg1, &nLocal55, (void*)nArg3), &nLocal53));
            return pArg2;
        }
        sub_00000001418D6B90(pLocal51, fLocal7);
        unsigned char nLocal56 = 1;
        sub_00000001418CD6E0(pArg2, &nArg3, &nLocal56);
        return pArg2;
    }
    else
    {
        void* pLocal57 = &pArg1->n20;
        unsigned char nLocal59;
        void* pLocal58 = sub_00000001418D69D0((Object_1418D69D0*)pLocal57, 1, &nLocal59);
        if (!nLocal59)
        {
            unsigned char nLocal60 = 2;
            alignas(2) unsigned short nLocal61;
            unsigned char nLocal62;
            sub_00000001418CD2A0((Object_1418CD2A0*)pArg2, (Object_1418CD2A0_1*)sub_00000001418CD750(&nLocal61, sub_00000001418D32B0(pArg1, &nLocal62, (void*)nArg3), &nLocal60));
            return pArg2;
        }
        sub_00000001418D6BD0(pLocal58, nLocal6);
        unsigned char nLocal63 = 0;
        sub_00000001418CD6E0(pArg2, &nArg3, &nLocal63);
        return pArg2;
    }
}
