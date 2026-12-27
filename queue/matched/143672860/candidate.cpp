// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143672860;
struct Object_143672860_1;
struct Object_143672860_2;
struct Object_143672860
{
    char _unk0x00[0xB0];
    Object_143672860_2* pB0;            // 0xB0
    char _unk0xB8[0x98];
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    long long n160;                     // 0x160
    int n168;                           // 0x168
};
struct Object_143672860_1
{
    void* _unk0x00[2];
};
struct Object_143672860_2
{
    char _unk0x00[0x20];
    long long n20;                      // 0x20
    int n28;                            // 0x28
};

extern long long g_0000000148247BD8;   // 0x0000000148247BD8
extern int g_0000000148247BE0;   // 0x0000000148247BE0
int multi_timeout(void*, void*);   // 0x0000000143673A20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143672860
void sub_0000000143672860(Object_143672860* pArg1)
{
    if (!pArg1->p150)
    {
        return;
    }
    int nLocal1;
    if (multi_timeout(pArg1, &nLocal1))
    {
        return;
    }
    if (nLocal1 < 0)
    {
        if (g_0000000148247BD8 < pArg1->n160 ? -1 : (g_0000000148247BD8 > pArg1->n160 ? 1 : (g_0000000148247BE0 < pArg1->n168 ? -1 : g_0000000148247BE0 > pArg1->n168)))
        {
            *(Object_143672860_1*)(&pArg1->n160) = *(Object_143672860_1*)&g_0000000148247BD8;
            ((void (*)(void*, int, void*))pArg1->p150)(pArg1, -1, pArg1->p158);
            return;
        }
        return;
    }
    if (!(pArg1->pB0->n20 < pArg1->n160 ? -1 : (pArg1->pB0->n20 > pArg1->n160 ? 1 : (pArg1->pB0->n28 < pArg1->n168 ? -1 : pArg1->pB0->n28 > pArg1->n168))))
    {
        return;
    }
    *(Object_143672860_1*)(&pArg1->n160) = *(Object_143672860_1*)(&pArg1->pB0->n20);
    ((void (*)(void*, int, void*))pArg1->p150)(pArg1, nLocal1, pArg1->p158);
}
