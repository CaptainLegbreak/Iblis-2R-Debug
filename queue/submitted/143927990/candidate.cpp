// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143927990;
struct Object_143927990
{
    int n00;                            // 0x00
};


// 0x0000000143927990
void sub_0000000143927990(Object_143927990* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg2;
    int nLocal2 = ~(-1 << nArg3 - nArg2 + 1) << nArg2;
    pArg1->n00 = pArg1->n00 & ~nLocal2 | nArg4 << nLocal1 & nLocal2;
}
