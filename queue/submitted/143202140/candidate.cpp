// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_143202140 Object_143202140;
typedef struct Object_143202140_1 Object_143202140_1;
typedef struct Object_143202140_2 Object_143202140_2;

struct Object_143202140
{
    int n00;                            // 0x00
};
struct Object_143202140_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_143202140_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x0000000143202140
int sub_0000000143202140(Object_143202140_1* pArg1, Object_143202140* pArg2)
{
    Object_143202140_2* pLocal2 = 0;
    unsigned short nLocal1 = 0;
    do
    {
    } while (0);
    pArg2->n00 = 0;
    if (pArg1->n0C + 1 < pArg1->n08)
    {
        if (pArg1->p20)
        {
            int nLocal3;
            if (((int (*)(void*, int, void*, int))pArg1->p20)(pArg1, pArg1->n0C, &nLocal3, 2) != 2)
            {
                goto L_3202242;
            }
            pLocal2 = (Object_143202140_2*)(&nLocal3);
        }
        else
        {
            pLocal2 = (Object_143202140_2*)((char*)pArg1->p00 + pArg1->n0C);
        }
        if (pLocal2)
        {
            pLocal2 = (Object_143202140_2*)(&pLocal2->n02);
            nLocal1 = (unsigned short)(((unsigned char*)((char*)pLocal2 - 2))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 2))[0]);
        }
    }
    else
    {
        goto L_3202242;
    }
    pArg1->n0C += 2;
    return nLocal1;
L_3202242:;
    pArg2->n00 = 85;
    do
    {
    } while (0);
    return 0;
}
