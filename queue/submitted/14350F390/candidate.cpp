// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350F390;
struct Object_14350F390
{
    int n00;                            // 0x00
};

int ImaAdpcmDecompress(void*, int, void*, int, int);   // 0x000000014350DAD0

// 0x000000014350F390
int ImaAdpcmMonoDecompress(void* pArg1, Object_14350F390* pArg2, void* pArg3, int nArg4)
{
    pArg2->n00 = ImaAdpcmDecompress(pArg1, pArg2->n00, pArg3, nArg4, 1);
    return 1;
}
