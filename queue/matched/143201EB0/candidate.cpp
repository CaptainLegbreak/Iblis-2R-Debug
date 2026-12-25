// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_143201EB0 Object_143201EB0;
typedef struct Object_143201EB0_1 Object_143201EB0_1;
typedef struct Object_143201EB0_2 Object_143201EB0_2;

struct Object_143201EB0
{
    int n00;                            // 0x00
};
struct Object_143201EB0_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_143201EB0_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};


// 0x0000000143201EB0
int sub_0000000143201EB0(Object_143201EB0_1* pArg1, Object_143201EB0* pArg2)
{
    Object_143201EB0_2* pLocal2 = 0;
    int nLocal1 = 0;
    do
    {
    } while (0);
    pArg2->n00 = 0;
    if (pArg1->n0C + 2 < pArg1->n08)
    {
        if (pArg1->p20)
        {
            char nLocal3;
            if (((int (*)(void*, int, void*, int))pArg1->p20)(pArg1, pArg1->n0C, &nLocal3, 3) != 3)
            {
                goto L_3201FCA;
            }
            pLocal2 = (Object_143201EB0_2*)(&nLocal3);
        }
        else
        {
            pLocal2 = (Object_143201EB0_2*)((char*)pArg1->p00 + pArg1->n0C);
        }
        if (pLocal2)
        {
            pLocal2 = (Object_143201EB0_2*)(&pLocal2->n03);
            nLocal1 = ((unsigned char*)((char*)pLocal2 - 3))[0] << 16 | ((unsigned char*)((char*)pLocal2 - 3))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 3))[2];
        }
    }
    else
    {
        goto L_3201FCA;
    }
    pArg1->n0C += 3;
    return nLocal1;
L_3201FCA:;
    pArg2->n00 = 85;
    do
    {
    } while (0);
    return 0;
}
