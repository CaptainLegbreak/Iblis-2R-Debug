// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145347810;
struct Object_145347810
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001453486B0(int, char);   // 0x00000001453486B0

extern int g_0000000149402050[];   // 0x0000000149402050

// 0x0000000145347810
int sub_0000000145347810(void* pArg1, Object_145347810* pArg2, int nArg3, int nArg4, char nArg5)
{
    int nLocal1 = pArg2->n00;
    int nLocal2;
    if (*(unsigned char*)&nArg4 < 240)
    {
        nLocal2 = (*(unsigned char*)&nArg4 >= 192) + (*(unsigned char*)&nArg4 >= 224);
    }
    else
    {
        nLocal2 = *(unsigned char*)&nArg4 < 254 ? (*(unsigned char*)&nArg4 >= 248) + (*(unsigned char*)&nArg4 >= 252) + 3 : 0;
    }
    unsigned char nLocal3 = *(unsigned char*)((char*)&nLocal2 + 0);
    nLocal3 <= 5 || (_wassert(L"count <= 5", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utf_impl.c", 130), 0);
    if (nLocal1 + nLocal3 <= nArg3 || nArg3 < 0)
    {
        nArg4 &= (1 << 6 - nLocal3) - 1;
        switch (nLocal3)
        {
        case 0:
            break;
            unsigned char nLocal4;
        case 3:
        {
            nLocal4 = (unsigned char)(((unsigned char*)pArg1)[nLocal1] - 128);
            ++nLocal1;
            nArg4 = nArg4 << 6 | nLocal4;
            if (nArg4 >= 272 || nLocal4 > 63)
            {
                break;
            }
        }
        case 2:
        {
            nLocal4 = (unsigned char)(((unsigned char*)pArg1)[nLocal1] - 128);
            ++nLocal1;
            nArg4 = nArg4 << 6 | nLocal4;
            if (((nArg4 & 0xFFE0) == 864 && nArg5 != -2) || nLocal4 > 63)
            {
                break;
            }
        }
        case 1:
        {
            nLocal4 = (unsigned char)(((unsigned char*)pArg1)[nLocal1] - 128);
            ++nLocal1;
            nArg4 = nArg4 << 6 | nLocal4;
            if (nLocal4 > 63)
            {
                break;
            }
            if (nArg4 >= g_0000000149402050[(unsigned int)nLocal3] && (nArg5 <= 0 || nArg4 < 0xFDD0 || ((unsigned int)nArg4 > 0xFDEF && (nArg4 & 0xFFFE) != 0xFFFE) || (unsigned int)nArg4 > 0x10FFFF))
            {
                pArg2->n00 = nLocal1;
                return nArg4;
            }
        }
        }
    }
    else
    {
        nLocal3 = (unsigned char)(nArg3 - nLocal1);
    }
    nLocal1 = pArg2->n00;
    while (nLocal3 > 0 && (((unsigned char*)pArg1)[nLocal1] & 192) == 128)
    {
        ++nLocal1;
        --nLocal3;
    }
    nArg4 = sub_00000001453486B0(nLocal1 - pArg2->n00, nArg5);
    pArg2->n00 = nLocal1;
    return nArg4;
}
