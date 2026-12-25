// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14055A9B0;
struct Object_14055A9B0
{
    long long n00;                      // 0x00
};

void* sub_000000014048C770(void*);   // 0x000000014048C770
unsigned char sub_0000000140558750(void*, UNIT**, UNIT**);   // 0x0000000140558750

// 0x000000014055A9B0
void sub_000000014055A9B0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140558750(&pArg5, (UNIT**)((void**)pArg1 + (nLocal1)), (UNIT**)pArg4))
        {
            break;
        }
        ((long long*)pArg1)[nArg3] = ((Object_14055A9B0*)sub_000000014048C770((void**)pArg1 + (nLocal1)))->n00;
        nArg3 = nLocal1;
    }
    ((long long*)pArg1)[nArg3] = ((Object_14055A9B0*)sub_000000014048C770(pArg4))->n00;
}
