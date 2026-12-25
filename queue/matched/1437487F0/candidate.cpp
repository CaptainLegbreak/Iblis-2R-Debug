// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143749410;
struct Object_1437487F0;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437487F0
{
    unsigned int n00;                   // 0x00
};

void* sub_0000000143749410(Object_143749410*, void*, void*);   // 0x0000000143749410
void* sub_0000000143749470(void*, void*, void*);   // 0x0000000143749470
void* sub_0000000143749590(void*, void*, void*);   // 0x0000000143749590
bool sub_0000000143749620(unsigned int);   // 0x0000000143749620
bool sub_0000000143749690(unsigned short);   // 0x0000000143749690
bool sub_00000001437496D0(unsigned short);   // 0x00000001437496D0

// 0x00000001437487F0
void* sub_00000001437487F0(void* pArg1, unsigned short nArg2, Object_1437487F0* pArg3)
{
    switch (pArg3->n00 >> 26 & 3)
    {
    case 0:
    {
        if (!sub_0000000143749690(nArg2))
        {
            if (sub_0000000143749620(nArg2))
            {
                int nLocal1 = 3;
                int nLocal2 = 0;
                sub_0000000143749590(pArg1, &nLocal1, &nLocal2);
                return pArg1;
            }
            int nLocal3 = 0;
            sub_0000000143749410((Object_143749410*)pArg1, &nLocal3, &nArg2);
            return pArg1;
        }
        if (sub_00000001437496D0(nArg2))
        {
            int nLocal4 = 3;
            int nLocal5 = 0;
            sub_0000000143749590(pArg1, &nLocal4, &nLocal5);
            return pArg1;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = (nArg2 & 1023) + 64;
        pArg3->n00 = pArg3->n00 & 0xF3FFFFFF | 0x4000000;
        pArg3->n00 = pArg3->n00 & 0xCFFFFFFF | 0x10000000;
        int nLocal6 = 1;
        int nLocal7 = 0;
        sub_0000000143749590(pArg1, &nLocal6, &nLocal7);
        return pArg1;
    }
    case 1:
    {
        pArg3->n00 &= 0xF3FFFFFF;
        pArg3->n00 &= 0xCFFFFFFF;
        if (!sub_00000001437496D0(nArg2))
        {
            int nLocal8 = 3;
            int nLocal9 = 0;
            sub_0000000143749590(pArg1, &nLocal8, &nLocal9);
            return pArg1;
        }
        unsigned int nLocal10 = (pArg3->n00 & 0xFFFFFF) << 10 | nArg2 & 1023;
        if (sub_0000000143749620(nLocal10))
        {
            int nLocal11 = 3;
            int nLocal12 = 0;
            sub_0000000143749590(pArg1, &nLocal11, &nLocal12);
            return pArg1;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = nLocal10;
        int nLocal13 = 0;
        sub_0000000143749470(pArg1, &nLocal13, &nLocal10);
        return pArg1;
    }
    default:
    {
        int nLocal14 = 3;
        int nLocal15 = 0;
        sub_0000000143749590(pArg1, &nLocal14, &nLocal15);
        return pArg1;
    }
    }
}
