// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453548D0;
struct Object_1453548D0_1;
struct Object_1453548D0_2;
struct Object_1453548D0
{
    int n00;                            // 0x00
};
struct Object_1453548D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1453548D0_2
{
    unsigned char n00;                  // 0x00
};


// 0x00000001453548D0
int sub_00000001453548D0(unsigned long long nArg1, unsigned long long nArg2, Object_1453548D0* pArg3)
{
    int nLocal1 = pArg3->n00;
    int nLocal2 = 0;
    nArg1 += (long long)nLocal1;
    nArg2 += (long long)nLocal1;
    for (;;)
    {
        int nLocal3 = ((Object_1453548D0_1*)nArg1)->n00;
        ++nArg1;
        int nLocal4 = ((Object_1453548D0_2*)nArg2)->n00;
        ++nArg2;
        nLocal2 = nLocal3 - nLocal4;
        if (nLocal2 || !nLocal3)
        {
            break;
        }
        ++nLocal1;
    }
    pArg3->n00 = nLocal1;
    return nLocal2;
}
