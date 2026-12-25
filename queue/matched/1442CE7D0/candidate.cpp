// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CE7D0;
struct Object_1442CE7D0_1;
struct Object_1442CE7D0_2;
struct Object_1442CE7D0
{
    unsigned int n00;                   // 0x00
};
struct Object_1442CE7D0_1
{
    long long _unk0x00[4];
};
struct Object_1442CE7D0_2
{
    unsigned char n00;                  // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_00000001442CE780(void*, void*, void*);   // 0x00000001442CE780

// 0x00000001442CE7D0
int sub_00000001442CE7D0(void* pArg1, unsigned long long nArg2, void* pArg3, Object_1442CE7D0* pArg4, void* pArg5, void* pArg6)
{
    nArg2 || (_wassert(L"data_sz", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decoder.c", 455), 0);
    unsigned char nLocal1 = (unsigned char)sub_00000001442CE780(pArg5, pArg6, (char*)pArg1 + nArg2 + -1);
    pArg4->n00 = 0;
    if ((nLocal1 & 224) == 192)
    {
        unsigned int nLocal2 = (nLocal1 & 7) + 1;
        unsigned int nLocal3 = (nLocal1 >> 3 & 3) + 1;
        unsigned long long nLocal4 = (unsigned long long)(nLocal3 * nLocal2 + 2);
        if (nArg2 < nLocal4)
        {
            return 7;
        }
        unsigned char nLocal5 = (unsigned char)sub_00000001442CE780(pArg5, pArg6, (char*)((char*)pArg1 + nArg2) - nLocal4);
        if (nLocal1 != nLocal5)
        {
            return 7;
        }
        unsigned long long nLocal6 = (unsigned long long)((char*)pArg1 + (nArg2 - nLocal4) + 1);
        (unsigned long long)(nLocal2 * nLocal3) <= 32 || (_wassert(L"sizeof(clear_buffer) >= frames * mag", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decoder.c", 485), 0);
        if (pArg5)
        {
            Object_1442CE7D0_1 tLocal7;
            ((void (*)(void*, void*, void*, int))pArg5)(pArg6, (void*)nLocal6, &tLocal7, nLocal2 * nLocal3);
            nLocal6 = (unsigned long long)(&tLocal7);
        }
        unsigned int nLocal8 = 0;
        for (; nLocal8 < nLocal2; ++nLocal8)
        {
            int nLocal9 = 0;
            unsigned int nLocal10 = 0;
            for (; nLocal10 < nLocal3; ++nLocal10)
            {
                nLocal9 |= ((Object_1442CE7D0_2*)nLocal6)->n00 << (nLocal10 << 3);
                ++nLocal6;
            }
            ((int*)pArg3)[nLocal8] = nLocal9;
        }
        pArg4->n00 = nLocal2;
    }
    return 0;
}
