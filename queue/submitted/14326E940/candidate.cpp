// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_1431FFA90 Object_1431FFA90;
typedef struct Object_14326E940 Object_14326E940;
typedef struct Object_14326E940_1 Object_14326E940_1;
typedef struct Object_14326E940_2 Object_14326E940_2;
typedef struct Object_14326E940_3 Object_14326E940_3;

struct Object_14326E940
{
    Object_14326E940_3* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    Object_14326E940_1* p18;            // 0x18
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    unsigned char n22;                  // 0x22
};
struct Object_14326E940_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14326E940_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    unsigned short n18;                 // 0x18
    unsigned char n1A;                  // 0x1A
};
struct Object_14326E940_3
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};

int sub_00000001431FFA90(Object_1431FFA90*, int);   // 0x00000001431FFA90

// 0x000000014326E940
int sub_000000014326E940(Object_14326E940* pArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    Object_14326E940_2* pLocal2 = (Object_14326E940_2*)pArg1->p10;
    if (!pArg1->n20)
    {
        nLocal1 = 6;
    }
    else
    {
        int nLocal3 = pArg1->p18->n02;
        int nLocal4 = pArg1->p18->n00;
        pLocal2->n04 = nLocal3;
        pLocal2->n00 = nLocal4;
        switch (pArg1->n22)
        {
        case 1:
            pLocal2->n1A = 1;
            pLocal2->n08 = (unsigned int)(pLocal2->n04 + 7) >> 3;
            pLocal2->n18 = 2;
            break;
        case 2:
            pLocal2->n1A = 3;
            pLocal2->n08 = (unsigned int)(pLocal2->n04 + 3) >> 2;
            pLocal2->n18 = 4;
            break;
        case 4:
            pLocal2->n1A = 4;
            pLocal2->n08 = (unsigned int)(pLocal2->n04 + 1) >> 1;
            pLocal2->n18 = 16;
            break;
        case 8:
            pLocal2->n1A = 2;
            pLocal2->n08 = pLocal2->n04;
            pLocal2->n18 = 256;
            break;
        case 32:
            pLocal2->n1A = 7;
            pLocal2->n08 = pLocal2->n04 << 2;
            pLocal2->n18 = 256;
            break;
        default:
        {
            nLocal1 = 3;
            goto L_326EB35;
        }
        }
        int nLocal5 = pLocal2->n00 * pLocal2->n08;
        if (!nLocal5)
        {
        }
        else
        {
            if (nArg2)
            {
            }
            else
            {
                nLocal1 = sub_00000001431FFA90((Object_1431FFA90*)pArg1->p00->p78, nLocal5);
                if (nLocal1)
                {
                }
                else
                {
                    pArg1->n21 = 1;
                }
            }
        }
    }
L_326EB35:;
    return nLocal1;
}
