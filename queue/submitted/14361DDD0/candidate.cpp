// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14361AE20;
struct Object_14361DDD0;
struct Object_14361DDD0_1;
struct Object_14361DDD0
{
    int n00;                            // 0x00
};
struct Object_14361DDD0_1
{
    char _unk0x00[1];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_000000014361DBE0(int*, long long, long long, int*, void*);   // 0x000000014361DBE0
bool sub_0000000143620E80(Object_14361AE20***, int, int);   // 0x0000000143620E80

// 0x000000014361DDD0
void sub_000000014361DDD0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143620E80((Object_14361AE20***)(&pArg5), ((int*)pArg1)[nLocal2], ((int*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((int*)pArg1)[nArg2] = ((Object_14361DDD0*)sub_0000000140867AA0((int*)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((int*)pArg1)[nArg2] = ((Object_14361DDD0*)sub_0000000140867AA0((char*)pArg1 + -4 + nLocal2 * 4))->n00;
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_0000000140867AA0(pArg4);
    sub_000000014361DBE0((int*)pArg1, (long long)pLocal1, nArg2, (int*)pLocal4, pLocal3);
}
