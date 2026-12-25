// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A3F5E0;
struct Object_145A3E900;
struct Object_145A3E900_1;
struct Object_145A3E900_2;
struct Object_145A3E900_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_145A3E900
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    Object_145A3E900_2 a04[1];
};
struct Object_145A3E900_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149D10868[];   // 0x0000000149D10868
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AAF7E0(void*, void*, int);   // 0x0000000143AAF7E0
int sub_0000000145A3EDD0(int, char);   // 0x0000000145A3EDD0
int sub_0000000145A3F5E0(void*, Object_145A3F5E0*, int);   // 0x0000000145A3F5E0

// 0x0000000145A3E900
int sub_0000000145A3E900(void* pArg1, unsigned long long nArg2, int nArg3, Object_145A3E900* pArg4)
{
    int nLocal1 = 0;
    pArg4->n00 = 0;
    pArg4->n02 = 0;
    int nLocal2 = nArg3 ? 24 : 20;
    int nLocal3 = 7;
    unsigned long long nLocal4 = (unsigned long long)pArg1;
    for (; (void*)nLocal4 < (char*)pArg1 + nArg2; ++nLocal4)
    {
        nLocal2 = sub_0000000145A3EDD0(nLocal2, (char)((Object_145A3E900_1*)nLocal4)->n00);
        int nLocal5;
        switch (nLocal2)
        {
        case 1:
            return 1;
        case 22:
        case 23:
        case 24:
        case 28:
        case 30:
            continue;
        case 21:
        {
            nLocal5 = 0;
            break;
        }
        case 26:
        {
            nLocal1 = 1;
        }
        case 25:
        {
            nLocal5 = 1;
            break;
        }
        case 27:
        {
            nLocal5 = 3;
            break;
        }
        case 29:
        {
            nLocal5 = 4;
            break;
        }
        case 31:
        {
            nLocal5 = 5;
            break;
        }
        default:
            !g_0000000149D10868 || (_wassert(L"!\"Unexpected state\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x95A), 0);
            return 1;
        }
        if (nLocal5 == nLocal3)
        {
            ++pArg4->a04[nLocal5].n02;
            continue;
        }
        pArg4->a04[nLocal5].n00 = (unsigned short)(nLocal4 - (long long)pArg1);
        pArg4->a04[nLocal5].n02 = 1;
        pArg4->n00 |= 1 << nLocal5;
        nLocal3 = nLocal5;
    }
    if (pArg4->n00 & 1 && !(pArg4->n00 & 2))
    {
        return 1;
    }
    if (pArg4->n00 & 2 && sub_0000000145A3F5E0(pArg1, (Object_145A3F5E0*)pArg4, nLocal1))
    {
        return 1;
    }
    if (nArg3 && pArg4->n00 != 6)
    {
        return 1;
    }
    if (pArg4->n00 & 4)
    {
        unsigned int nLocal6 = sub_0000000143AAF7E0(&((char*)pArg1)[(unsigned int)pArg4->a04[2].n00], 0, 10);
        if (nLocal6 > 0xFFFF)
        {
            return 1;
        }
        pArg4->n02 = *(unsigned short*)((char*)&nLocal6 + 0);
    }
    return 0;
}
