// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350F390;
struct Object_14350F390
{
    int n00;                            // 0x00
};

int ImaAdpcmDecompress(void*, int, void*, int, int);   // 0x000000014350DAD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014350F390
int ImaAdpcmMonoDecompress(void* dest, Object_14350F390* destsize, void* pArg3, int sourcesize)
{
    destsize->n00 = ImaAdpcmDecompress(dest, destsize->n00, pArg3, sourcesize, 1);
    return 1;
}
