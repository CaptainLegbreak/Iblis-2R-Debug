// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_143202260 Object_143202260;
typedef struct Object_143202260_1 Object_143202260_1;
typedef struct Object_143202260_2 Object_143202260_2;

struct Object_143202260
{
    int n00;                            // 0x00
};
struct Object_143202260_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_143202260_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x0000000143202260
int sub_0000000143202260(Object_143202260_1* pArg1, Object_143202260* pArg2)
{
    Object_143202260_2* pLocal2 = 0;
    int nLocal1 = 0;
    do
    {
    } while (0);
    pArg2->n00 = 0;
    if (pArg1->n0C + 3 < pArg1->n08)
    {
        if (pArg1->p20)
        {
            int nLocal3;
            if (((int (*)(void*, int, void*, int))pArg1->p20)(pArg1, pArg1->n0C, &nLocal3, 4) != 4)
            {
                goto L_3202392;
            }
            pLocal2 = (Object_143202260_2*)(&nLocal3);
        }
        else
        {
            pLocal2 = (Object_143202260_2*)((char*)pArg1->p00 + pArg1->n0C);
        }
        if (pLocal2)
        {
            pLocal2 = (Object_143202260_2*)(&pLocal2->n04);
            nLocal1 = ((unsigned char*)((char*)pLocal2 - 4))[3] << 24 | ((unsigned char*)((char*)pLocal2 - 4))[2] << 16 | ((unsigned char*)((char*)pLocal2 - 4))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 4))[0];
        }
    }
    else
    {
        goto L_3202392;
    }
    pArg1->n0C += 4;
    return nLocal1;
L_3202392:;
    pArg2->n00 = 85;
    do
    {
    } while (0);
    return 0;
}
