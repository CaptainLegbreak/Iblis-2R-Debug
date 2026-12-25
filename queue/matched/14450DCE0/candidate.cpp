// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14450DCE0;
struct Object_14450DCE0
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
};

void sub_000000014450DF60(void*, int);   // 0x000000014450DF60

// 0x000000014450DCE0
void sub_000000014450DCE0(Object_14450DCE0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 32; ++nLocal1)
    {
        sub_000000014450DF60(pArg1, 0);
    }
    if ((((unsigned char*)pArg1->p10)[pArg1->n0C - 1] & 224) == 192)
    {
        ((unsigned char*)pArg1->p10)[pArg1->n0C] = 0;
        ++pArg1->n0C;
    }
}
