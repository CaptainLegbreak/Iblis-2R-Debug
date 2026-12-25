// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D8A80;
struct Object_1436D8A80
{
    char _unk0x00[0x260];
    int n260;                           // 0x260
    unsigned int n264;                  // 0x264
    int n268;                           // 0x268
};

int sub_00000001436D8430(void*, void*, void*);   // 0x00000001436D8430
int sub_00000001436D8520(unsigned char*, int);   // 0x00000001436D8520
int sub_00000001436D8560(void*, int);   // 0x00000001436D8560
int sub_00000001436D8910(void*, void*, unsigned short, unsigned short, int, void*);   // 0x00000001436D8910

// 0x00000001436D8A80
int sub_00000001436D8A80(void* pArg1, void* pArg2, int nArg3, Object_1436D8A80* pArg4)
{
    unsigned short nLocal2 = 0;
    int nLocal3 = 12;
    if (pArg2 < (void*)12)
    {
        return 4;
    }
    if (!pArg1 || ((unsigned char*)pArg1)[0] || ((unsigned char*)pArg1)[1])
    {
        return 12;
    }
    unsigned char nLocal4 = (unsigned char)(((unsigned char*)pArg1)[3] & 15);
    if (nLocal4)
    {
        return 8;
    }
    unsigned short nLocal5 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, 4);
    int nLocal1;
    while (nLocal5)
    {
        nLocal1 = sub_00000001436D8430(pArg1, pArg2, &nLocal3);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 4))
        {
            return 2;
        }
        nLocal3 += 4;
        --nLocal5;
    }
    unsigned short nLocal6 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, 6);
    unsigned short nLocal9;
    while (nLocal6)
    {
        nLocal1 = sub_00000001436D8430(pArg1, pArg2, &nLocal3);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 2))
        {
            return 2;
        }
        nLocal2 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, nLocal3);
        if (nLocal2 != 5 && nLocal2 != 39 && nLocal2 != nArg3)
        {
            return 9;
        }
        nLocal3 += 2;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 2))
        {
            return 2;
        }
        unsigned short nLocal7 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, nLocal3);
        if (nLocal7 != 1)
        {
            return 10;
        }
        nLocal3 += 2;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 4))
        {
            return 2;
        }
        unsigned int nLocal8 = sub_00000001436D8560(pArg1, nLocal3);
        if (nLocal8 < pArg4->n264)
        {
            pArg4->n264 = nLocal8;
        }
        nLocal3 += 4;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 2))
        {
            return 2;
        }
        nLocal9 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, nLocal3);
        nLocal3 += 2;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + nLocal9))
        {
            return 2;
        }
        nLocal1 = sub_00000001436D8910(pArg1, pArg2, nLocal9, nLocal2, nLocal3, pArg4);
        if (nLocal1)
        {
            return nLocal1;
        }
        nLocal3 += nLocal9;
        --nLocal6;
    }
    unsigned short nLocal10 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, 8);
    while (nLocal10)
    {
        nLocal1 = sub_00000001436D8430(pArg1, pArg2, &nLocal3);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 8))
        {
            return 2;
        }
        nLocal3 += 8;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 2))
        {
            return 2;
        }
        nLocal9 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, nLocal3);
        nLocal3 += 2;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + nLocal9))
        {
            return 2;
        }
        nLocal3 += nLocal9;
        --nLocal10;
    }
    unsigned short nLocal11 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, 10);
    while (nLocal11)
    {
        nLocal1 = sub_00000001436D8430(pArg1, pArg2, &nLocal3);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 8))
        {
            return 2;
        }
        nLocal3 += 8;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + 2))
        {
            return 2;
        }
        nLocal9 = (unsigned short)sub_00000001436D8520((unsigned char*)pArg1, nLocal3);
        nLocal3 += 2;
        if (pArg2 < (void*)(unsigned long long)(unsigned int)(nLocal3 + nLocal9))
        {
            return 2;
        }
        nLocal3 += nLocal9;
        --nLocal11;
    }
    if ((void*)(unsigned long long)(unsigned int)nLocal3 != pArg2)
    {
        return 7;
    }
    if (nLocal2 != 2 && !pArg4->n268 && !pArg4->n260)
    {
        return 11;
    }
    return 0;
}
