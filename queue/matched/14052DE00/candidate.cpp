// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052DE00;
struct Object_14052DE00
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void sub_0000000140531550(void*, void*);   // 0x0000000140531550

// 0x000000014052DE00
void* sub_000000014052DE00(Object_14052DE00* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_14052DE00*)(&pArg1->nB8))
    {
        sub_0000000140531550(pArg1, pArg3);
    }
    return pArg1;
}
