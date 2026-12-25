// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14349F590;
struct Object_14349F590_1;
struct Object_14349F590_2;
struct Object_14349F590_3;
struct Object_14349F590
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_14349F590_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};
struct Object_14349F590_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14349F590_3
{
    int n00;                            // 0x00
};

int sub_0000000143403A10(void*);   // 0x0000000143403A10

// 0x000000014349F590
void* sub_000000014349F590(Object_14349F590* pArg1, unsigned int nArg2, Object_14349F590_3* pArg3)
{
    unsigned int nLocal1 = nArg2 & 0xFFFFFFF;
    Object_14349F590_1* pLocal2;
    int nLocal4;
    if (nArg2 >> 28 == 6)
    {
        if ((int)nLocal1 < pArg1->n30)
        {
            pLocal2 = (Object_14349F590_1*)((short*)pArg1->p28 + nLocal1);
        }
        else
        {
            pLocal2 = (Object_14349F590_1*)((short*)pArg1->p10 + (nLocal1 - pArg1->n30));
        }
        int nLocal3 = pLocal2->n00;
        if ((nLocal3 & 0xFFFFFC00) != 0xDC00)
        {
            nLocal4 = sub_0000000143403A10(pLocal2);
        }
        else
        {
            if (nLocal3 < 0xDFEF)
            {
                nLocal4 = nLocal3 & 1023;
                pLocal2 = (Object_14349F590_1*)(&pLocal2->n02);
            }
            else
            {
                if (nLocal3 < 0xDFFF)
                {
                    nLocal4 = nLocal3 - 0xDFEF << 16 | ((unsigned short*)pLocal2)[1];
                    pLocal2 = (Object_14349F590_1*)(&pLocal2->n04);
                }
                else
                {
                    nLocal4 = ((unsigned short*)pLocal2)[1] << 16 | ((unsigned short*)pLocal2)[2];
                    pLocal2 = (Object_14349F590_1*)(&pLocal2->n06);
                }
            }
        }
    }
    else
    {
        if (nArg2 == nLocal1)
        {
            Object_14349F590_2* pLocal5 = !nArg2 ? (Object_14349F590_2*)"" : (Object_14349F590_2*)((int*)pArg1->p08 + nArg2);
            int nLocal6 = pLocal5->n00;
            pLocal5 = (Object_14349F590_2*)(&pLocal5->n04);
            nLocal4 = nLocal6;
            pLocal2 = (Object_14349F590_1*)pLocal5;
        }
        else
        {
            pLocal2 = 0;
            nLocal4 = 0;
        }
    }
    if (pArg3)
    {
        pArg3->n00 = nLocal4;
    }
    return pLocal2;
}
