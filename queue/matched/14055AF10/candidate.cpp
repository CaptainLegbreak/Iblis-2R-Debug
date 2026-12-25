// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14055AF10;
struct Object_14055AF10_1;
struct Object_14055AF10
{
    char _unk0x00[1];
};
struct Object_14055AF10_1
{
    long long n00;                      // 0x00
};

void* sub_000000014048C770(void*);   // 0x000000014048C770
unsigned char sub_0000000140558750(void*, UNIT**, UNIT**);   // 0x0000000140558750
void sub_000000014055A9B0(void*, long long, long long, void*, unsigned char);   // 0x000000014055A9B0
// iblis: differs the caller passes 1 byte

// 0x000000014055AF10
void sub_000000014055AF10(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140558750(&pArg5, (UNIT**)((void**)pArg1 + (nLocal2)), (UNIT**)((char*)pArg1 + -8 + nLocal2 * 8)))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_14055AF10_1*)sub_000000014048C770((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_14055AF10_1*)sub_000000014048C770((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_000000014048C770(pArg4);
    sub_000000014055A9B0(pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
