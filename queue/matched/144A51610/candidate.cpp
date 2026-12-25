// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A51610;
struct Object_144A51610
{
    int n00;                            // 0x00
};


// 0x0000000144A51610
int sub_0000000144A51610(unsigned long long nArg1, Object_144A51610* pArg2)
{
    int nLocal1;
    if (nArg1 <= 0xFFFFFFFFLL)
    {
        pArg2->n00 = *(int*)&nArg1;
        nLocal1 = 0;
    }
    else
    {
        pArg2->n00 = -1;
        nLocal1 = -0x7FF8FDEA;
    }
    return nLocal1;
}
