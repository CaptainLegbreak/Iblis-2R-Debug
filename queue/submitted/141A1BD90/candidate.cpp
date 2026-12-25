// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A160C0;
struct Object_141A1BC30;
struct Object_141A34950;
struct Object_141A1BD90;
struct Object_141A1BD90_1;
struct Object_141A1BD90
{
    void* p00;                          // 0x00
};
struct Object_141A1BD90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    float f20;                          // 0x20
    float f24;                          // 0x24
};

int sub_0000000141A160C0(Object_141A160C0*, long long, void*, double*);   // 0x0000000141A160C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
bool sub_0000000141A1BC30(void*, long long, void*, unsigned char, Object_141A1BC30*);   // 0x0000000141A1BC30
void sub_0000000141A343A0(void*, void*);   // 0x0000000141A343A0
void* sub_0000000141A34950(Object_141A34950*);   // 0x0000000141A34950
void sub_0000000141A34AE0(void*);   // 0x0000000141A34AE0
void* sub_0000000141A34E60(void*);   // 0x0000000141A34E60
void* sub_0000000141A35B50(void*);   // 0x0000000141A35B50
void* sub_0000000141A35C10(void*);   // 0x0000000141A35C10
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141A1BD90
bool sub_0000000141A1BD90(void* pArg1, void* pArg2, unsigned long long nArg3, Object_141A1BD90* pArg4)
{
    if (!pArg1 || pArg4->p00)
    {
        return false;
    }
    void* pLocal1 = operator new(40);
    void* pLocal2;
    sub_0000000141A343A0(&pLocal2, pLocal1 ? sub_0000000141A34950((Object_141A34950*)pLocal1) : 0);
    if (!sub_0000000141A35B50(&pLocal2))
    {
        unsigned char nLocal3 = 0;
        sub_0000000141A34AE0(&pLocal2);
        return *(bool*)&nLocal3;
    }
    void* pLocal4 = (char*)pArg2 + nArg3;
    long long nLocal5 = (long long)pArg2;
    while (nLocal5 < (long long)pLocal4)
    {
        long long nLocal6 = 0;
        long long nLocal7 = 0;
        long long nLocal8 = (long long)sub_0000000141A164F0(pArg1, &nLocal5, (long long)pLocal4, &nLocal6, &nLocal7);
        if (nLocal8 < 0)
        {
            unsigned char nLocal9 = 0;
            sub_0000000141A34AE0(&pLocal2);
            return *(bool*)&nLocal9;
        }
        if (nLocal6 == 0x55D9)
        {
            double fLocal10 = 0.0f;
            long long nLocal11 = (long long)sub_0000000141A160C0((Object_141A160C0*)pArg1, nLocal5, (void*)nLocal7, &fLocal10);
            if (-3.4028234663852886e+38 > fLocal10 || fLocal10 > 3.4028234663852886e+38 || (fLocal10 > 0.0 && 1.1754943508222875e-38 > fLocal10))
            {
                unsigned char nLocal12 = 0;
                sub_0000000141A34AE0(&pLocal2);
                return *(bool*)&nLocal12;
            }
            float fLocal13 = (float)fLocal10;
            ((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->f20 = fLocal13;
            if (nLocal11 < 0 || 0.0f > (double)((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->f20 || (double)((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->f20 > 9999.99)
            {
                unsigned char nLocal14 = 0;
                sub_0000000141A34AE0(&pLocal2);
                return *(bool*)&nLocal14;
            }
        }
        else
        {
            if (nLocal6 == 0x55DA)
            {
                double fLocal15 = 0.0f;
                long long nLocal16 = (long long)sub_0000000141A160C0((Object_141A160C0*)pArg1, nLocal5, (void*)nLocal7, &fLocal15);
                if (-3.4028234663852886e+38 > fLocal15 || fLocal15 > 3.4028234663852886e+38 || (fLocal15 > 0.0 && 1.1754943508222875e-38 > fLocal15))
                {
                    unsigned char nLocal17 = 0;
                    sub_0000000141A34AE0(&pLocal2);
                    return *(bool*)&nLocal17;
                }
                float fLocal18 = (float)fLocal15;
                ((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->f24 = fLocal18;
                if (nLocal16 < 0 || 0.0f > (double)((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->f24 || (double)((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->f24 > 999.9999)
                {
                    unsigned char nLocal19 = 0;
                    sub_0000000141A34AE0(&pLocal2);
                    return *(bool*)&nLocal19;
                }
            }
            else
            {
                bool nLocal20 = 0;
                void* pLocal21;
                switch ((unsigned long long)nLocal6)
                {
                case 21969:
                case 21970:
                {
                    nLocal20 = nLocal6 == 0x55D1;
                    pLocal21 = sub_0000000141A34E60(&pLocal2);
                    break;
                }
                case 21971:
                case 21972:
                {
                    nLocal20 = nLocal6 == 0x55D3;
                    pLocal21 = &((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->n08;
                    break;
                }
                case 21973:
                case 21974:
                {
                    nLocal20 = nLocal6 == 0x55D5;
                    pLocal21 = &((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->n10;
                    break;
                }
                case 21975:
                case 21976:
                {
                    nLocal20 = nLocal6 == 0x55D7;
                    pLocal21 = &((Object_141A1BD90_1*)sub_0000000141A34E60(&pLocal2))->n18;
                    break;
                }
                default:
                {
                    unsigned char nLocal22 = 0;
                    sub_0000000141A34AE0(&pLocal2);
                    return *(bool*)&nLocal22;
                }
                }
                unsigned char nLocal23 = (unsigned char)sub_0000000141A1BC30(pArg1, nLocal5, (void*)nLocal7, (unsigned char)nLocal20, (Object_141A1BC30*)pLocal21);
                if (!nLocal23)
                {
                    unsigned char nLocal24 = 0;
                    sub_0000000141A34AE0(&pLocal2);
                    return *(bool*)&nLocal24;
                }
            }
        }
        nLocal5 += nLocal7;
        if (nLocal5 > (long long)pLocal4)
        {
            unsigned char nLocal25 = 0;
            sub_0000000141A34AE0(&pLocal2);
            return *(bool*)&nLocal25;
        }
    }
    pArg4->p00 = sub_0000000141A35C10(&pLocal2);
    unsigned char nLocal26 = 1;
    sub_0000000141A34AE0(&pLocal2);
    return *(bool*)&nLocal26;
}
