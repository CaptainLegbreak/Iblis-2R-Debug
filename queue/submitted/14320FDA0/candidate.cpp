// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14320FDA0;
struct Object_14320FDA0_1;
struct Object_14320FDA0_2;
struct Object_14320FDA0
{
    char _unk0x00[0x132];
    short n132;                         // 0x132
    char _unk0x134[0x28C];
    unsigned int n3C0;                  // 0x3C0
    char _unk0x3C4[0x30];
    unsigned int n3F4;                  // 0x3F4
    void* p3F8;                         // 0x3F8
};
struct Object_14320FDA0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_14320FDA0_2
{
    int n00;                            // 0x00
};


// 0x000000014320FDA0
int sub_000000014320FDA0(Object_14320FDA0* pArg1, unsigned int nArg2, Object_14320FDA0_2* pArg3)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = nLocal1;
    if (nArg2 < pArg1->n3F4)
    {
        Object_14320FDA0_1* pLocal3;
        void* pLocal4;
        if (pArg1->n132)
        {
            pLocal3 = (Object_14320FDA0_1*)((char*)pArg1->p3F8 + (nArg2 << 2));
            pLocal4 = (char*)pArg1->p3F8 + (pArg1->n3F4 << 2);
            pLocal3 = (Object_14320FDA0_1*)(&pLocal3->n04);
            nLocal2 = ((unsigned char*)((char*)pLocal3 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal3 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal3 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal3 - 4))[3];
            nLocal1 = nLocal2;
            if (&pLocal3->n04 <= pLocal4)
            {
                pLocal3 = (Object_14320FDA0_1*)(&pLocal3->n04);
                nLocal1 = ((unsigned char*)((char*)pLocal3 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal3 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal3 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal3 - 4))[3];
            }
        }
        else
        {
            pLocal3 = (Object_14320FDA0_1*)((char*)pArg1->p3F8 + (nArg2 << 1));
            pLocal4 = (char*)pArg1->p3F8 + (pArg1->n3F4 << 1);
            pLocal3 = (Object_14320FDA0_1*)(&pLocal3->n02);
            nLocal2 = (unsigned short)(((unsigned char*)((char*)pLocal3 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal3 - 2))[1]);
            nLocal1 = nLocal2;
            if (&pLocal3->n02 <= pLocal4)
            {
                pLocal3 = (Object_14320FDA0_1*)(&pLocal3->n02);
                nLocal1 = (unsigned short)(((unsigned char*)((char*)pLocal3 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal3 - 2))[1]);
            }
            nLocal2 <<= 1;
            nLocal1 <<= 1;
        }
    }
    if (nLocal2 > pArg1->n3C0)
    {
        do
        {
        } while (false);
        pArg3->n00 = 0;
        return 0;
    }
    if (nLocal1 > pArg1->n3C0)
    {
        if (nArg2 == pArg1->n3F4 - 2)
        {
            do
            {
            } while (false);
            nLocal1 = pArg1->n3C0;
        }
        else
        {
            do
            {
            } while (false);
            pArg3->n00 = 0;
            return 0;
        }
    }
    if (nLocal1 >= nLocal2)
    {
        pArg3->n00 = nLocal1 - nLocal2;
    }
    else
    {
        pArg3->n00 = pArg1->n3C0 - nLocal2;
    }
    return nLocal2;
}
