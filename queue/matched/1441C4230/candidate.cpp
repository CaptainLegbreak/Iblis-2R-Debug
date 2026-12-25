// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C4230;
struct Object_1441C4230_1;
struct Object_1441C4230_2;
struct Object_1441C4230
{
    int n00;                            // 0x00
};
struct Object_1441C4230_1
{
    Object_1441C4230* p00;              // 0x00
    Object_1441C4230_2* p08;            // 0x08
};
struct Object_1441C4230_2
{
    char _unk0x00[0x340];
    int a340[130];
    void* p548;                         // 0x548
};


// 0x00000001441C4230
int sub_00000001441C4230(Object_1441C4230_1* pArg1, int nArg2)
{
    if ((unsigned int)nArg2 > 126)
    {
        return 0;
    }
    if (pArg1->p00->n00 != 9)
    {
        return 0;
    }
    pArg1->p08->a340[nArg2] = 1;
    if (nArg2 == 2)
    {
        pArg1->p08->p548 = 0;
    }
    return 1;
}
