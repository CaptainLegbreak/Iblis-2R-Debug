// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_143201CD0 Object_143201CD0;
typedef struct Object_143201CD0_1 Object_143201CD0_1;

struct Object_143201CD0
{
    int n00;                            // 0x00
};
struct Object_143201CD0_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};


// 0x0000000143201CD0
unsigned char sub_0000000143201CD0(Object_143201CD0_1* pArg1, Object_143201CD0* pArg2)
{
    unsigned char nLocal1 = 0;
    do
    {
    } while (0);
    pArg2->n00 = 0;
    if (pArg1->p20)
    {
        if (((int (*)(void*, int, void*, int))pArg1->p20)(pArg1, pArg1->n0C, &nLocal1, 1) != 1)
        {
            goto L_3201D70;
        }
    }
    else
    {
        if (pArg1->n0C < pArg1->n08)
        {
            nLocal1 = ((unsigned char*)pArg1->p00)[pArg1->n0C];
        }
        else
        {
            goto L_3201D70;
        }
    }
    ++pArg1->n0C;
    return (unsigned char)nLocal1;
L_3201D70:;
    pArg2->n00 = 85;
    do
    {
    } while (0);
    return 0;
}
