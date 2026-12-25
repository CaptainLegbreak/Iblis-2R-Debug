// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A3F5E0;
struct Object_145A3F5E0_1;
struct Object_145A3F5E0_2;
struct Object_145A3F5E0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_145A3F5E0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    Object_145A3F5E0_1 a04[1];
};
struct Object_145A3F5E0_2
{
    unsigned char n00;                  // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000145A3F250(int, char);   // 0x0000000145A3F250

// 0x0000000145A3F5E0
int sub_0000000145A3F5E0(void* pArg1, Object_145A3F5E0* pArg2, int nArg3)
{
    pArg2->n00 & 2 || (_wassert(L"u->field_set & (1 << UF_HOST)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x8D0), 0);
    unsigned long long nLocal1 = (long long)(pArg2->a04[1].n00 + pArg2->a04[1].n02);
    pArg2->a04[1].n02 = 0;
    int nLocal2 = nArg3 ? 2 : 4;
    unsigned long long nLocal3 = (unsigned long long)(&((char*)pArg1)[pArg2->a04[1].n00]);
    for (; (void*)nLocal3 < (char*)pArg1 + nLocal1; ++nLocal3)
    {
        int nLocal4 = sub_0000000145A3F250(nLocal2, (char)((Object_145A3F5E0_2*)nLocal3)->n00);
        if (nLocal4 == 1)
        {
            return 1;
        }
        switch (nLocal4)
        {
        case 6:
            if (nLocal2 != 6)
            {
                pArg2->a04[1].n00 = (unsigned short)(nLocal3 - (long long)pArg1);
            }
            ++pArg2->a04[1].n02;
            break;
        case 7:
            if (nLocal2 != 7)
            {
                pArg2->a04[1].n00 = (unsigned short)(nLocal3 - (long long)pArg1);
            }
            ++pArg2->a04[1].n02;
            break;
        case 9:
        case 10:
            ++pArg2->a04[1].n02;
            break;
        case 12:
            if (nLocal2 != 12)
            {
                pArg2->a04[2].n00 = (unsigned short)(nLocal3 - (long long)pArg1);
                pArg2->a04[2].n02 = 0;
                pArg2->n00 = (unsigned short)(pArg2->n00 | 4);
            }
            ++pArg2->a04[2].n02;
            break;
        case 3:
            if (nLocal2 != 3)
            {
                pArg2->a04[6].n00 = (unsigned short)(nLocal3 - (long long)pArg1);
                pArg2->a04[6].n02 = 0;
                pArg2->n00 = (unsigned short)(pArg2->n00 | 64);
            }
            ++pArg2->a04[6].n02;
        }
        nLocal2 = nLocal4;
    }
    switch (nLocal2)
    {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 9:
    case 10:
    case 11:
        return 1;
    default:
        return 0;
    }
}
