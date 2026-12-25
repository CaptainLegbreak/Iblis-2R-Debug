// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B80;
struct Object_14342CB80;
struct Object_14342C330;
struct Object_14342C330_1;
struct Object_14342C330_2;
struct Object_14342C330
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    Object_14342C330_1* p20;            // 0x20
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_14342C330_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14342C330_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
void sub_000000014342CA70(void*, unsigned int, unsigned char);   // 0x000000014342CA70
bool sub_000000014342CB80(Object_14342CB80*, int, int*);   // 0x000000014342CB80
void sub_0000000143433B00(void*, int, unsigned char, void*);   // 0x0000000143433B00
bool sub_0000000143433E40(unsigned short);   // 0x0000000143433E40

// 0x000000014342C330
char sub_000000014342C330(Object_14342C330* pArg1, Object_14342C330_2* pArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    if (!nArg3)
    {
        return 1;
    }
    if (pArg1->n28 < nArg3 && !(char)sub_000000014342CB80((Object_14342CB80*)pArg1, nArg3, (int*)pArg6))
    {
        return 0;
    }
    pArg1->n28 -= nArg3;
    if (pArg1->n2C <= nArg4 || !nArg4)
    {
        if (nArg5 <= 1)
        {
            pArg1->p18 = (short*)pArg1->p20 + nArg3;
        }
        else
        {
            if (nArg4 <= 1)
            {
                pArg1->p18 = &pArg1->p20->n02;
            }
        }
        void* pLocal1 = (short*)pArg2 + nArg3;
        do
        {
            unsigned short nLocal2 = pArg2->n00;
            pArg2 = (Object_14342C330_2*)(&pArg2->n02);
            pArg1->p20->n00 = nLocal2;
            pArg1->p20 = (Object_14342C330_1*)(&pArg1->p20->n02);
        } while (pArg2 != pLocal1);
        pArg1->n2C = nArg5;
    }
    else
    {
        int nLocal3 = 0;
        unsigned int nLocal4 = ((unsigned short*)pArg2)[nLocal3];
        ++nLocal3;
        unsigned int nLocal5 = nLocal4;
        if ((nLocal5 & 0xFFFFFC00) == 0xD800 && nLocal3 != nArg3)
        {
            unsigned short nLocal6 = ((unsigned short*)pArg2)[nLocal3];
            if ((nLocal6 & 0xFFFFFC00) == 0xDC00)
            {
                ++nLocal3;
                nLocal5 = (nLocal5 << 10) + nLocal6 - 0x35FDC00;
            }
        }
        sub_000000014342CA70(pArg1, nLocal5, nArg4);
        while (nLocal3 < nArg3)
        {
            unsigned int nLocal7 = ((unsigned short*)pArg2)[nLocal3];
            ++nLocal3;
            nLocal5 = nLocal7;
            if ((nLocal5 & 0xFFFFFC00) == 0xD800 && nLocal3 != nArg3)
            {
                unsigned short nLocal8 = ((unsigned short*)pArg2)[nLocal3];
                if ((nLocal8 & 0xFFFFFC00) == 0xDC00)
                {
                    ++nLocal3;
                    nLocal5 = (nLocal5 << 10) + nLocal8 - 0x35FDC00;
                }
            }
            if (nLocal3 < nArg3)
            {
                void* pLocal9 = pArg1->p00;
                nArg4 = (unsigned char)sub_0000000143433E40(sub_0000000143401B80((Object_143401B80*)pLocal9, nLocal5));
            }
            else
            {
                nArg4 = nArg5;
            }
            sub_0000000143433B00(pArg1, nLocal5, nArg4, pArg6);
        }
    }
    return 1;
}
