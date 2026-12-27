// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143748B50;
struct Object_143748DE0;
struct Object_143748470;
struct Bits32_26_2 { unsigned int : 26; unsigned int b : 2; };
struct Bits32_28_2 { unsigned int : 28; unsigned int b : 2; };
struct Object_143748470
{
    unsigned int n00;                   // 0x00
};

bool sub_0000000143748B50(unsigned char, Object_143748B50*);   // 0x0000000143748B50
bool sub_0000000143748CC0(unsigned char, unsigned int*);   // 0x0000000143748CC0
bool sub_0000000143748DE0(unsigned char, Object_143748DE0*);   // 0x0000000143748DE0
void* sub_0000000143749590(void*, void*, void*);   // 0x0000000143749590
bool sub_0000000143749620(unsigned int);   // 0x0000000143749620

// 0x0000000143748470
void* sub_0000000143748470(void* pArg1, unsigned char nArg2, Object_143748470* pArg3)
{
    switch (pArg3->n00 >> 26 & 3)
    {
    case 0:
    {
        if (!sub_0000000143748B50(nArg2, (Object_143748B50*)pArg3))
        {
            int nLocal1 = 3;
            int nLocal2 = 0;
            sub_0000000143749590(pArg1, &nLocal1, &nLocal2);
            return pArg1;
        }
        if (!(pArg3->n00 >> 28 & 3))
        {
            int nLocal3 = 0;
            int nLocal4 = pArg3->n00 & 0xFFFFFF;
            sub_0000000143749590(pArg1, &nLocal3, &nLocal4);
            return pArg1;
        }
        pArg3->n00 = pArg3->n00 & 0xF3FFFFFF | 0x4000000;
        int nLocal5 = 1;
        int nLocal6 = 0;
        sub_0000000143749590(pArg1, &nLocal5, &nLocal6);
        return pArg1;
    }
    case 1:
    {
        if (!sub_0000000143748CC0(nArg2, (unsigned int*)pArg3))
        {
            pArg3->n00 &= 0xF3FFFFFF;
            int nLocal7 = 3;
            int nLocal8 = 0;
            sub_0000000143749590(pArg1, &nLocal7, &nLocal8);
            return pArg1;
        }
    }
    default:
    {
        if (pArg3->n00 >> 28 & 3)
        {
            if (!sub_0000000143748DE0(nArg2, (Object_143748DE0*)pArg3))
            {
                pArg3->n00 &= 0xF3FFFFFF;
                int nLocal9 = 3;
                int nLocal10 = 0;
                sub_0000000143749590(pArg1, &nLocal9, &nLocal10);
                return pArg1;
            }
            ((Bits32_26_2*)&pArg3->n00)->b = (pArg3->n00 >> 26 & 3) + 1;
            if ((((Bits32_28_2*)&pArg3->n00)->b = (pArg3->n00 >> 28 & 3) - 1))
            {
                int nLocal11 = 1;
                int nLocal12 = 0;
                sub_0000000143749590(pArg1, &nLocal11, &nLocal12);
                return pArg1;
            }
        }
        pArg3->n00 &= 0xF3FFFFFF;
        if (sub_0000000143749620(pArg3->n00 & 0xFFFFFF))
        {
            int nLocal13 = 3;
            int nLocal14 = 0;
            sub_0000000143749590(pArg1, &nLocal13, &nLocal14);
            return pArg1;
        }
        int nLocal15 = 0;
        int nLocal16 = pArg3->n00 & 0xFFFFFF;
        sub_0000000143749590(pArg1, &nLocal15, &nLocal16);
        return pArg1;
    }
    }
}
