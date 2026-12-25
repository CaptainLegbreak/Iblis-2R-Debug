// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444997C0;
struct Object_1444997C0_1;
struct Object_1444997C0_2;
struct Object_1444997C0
{
    unsigned int n00;                   // 0x00
};
struct Object_1444997C0_1
{
    char _unk0x00[0x2358];
    int n2358;                          // 0x2358
    char _unk0x235C[0x8];
    int n2364;                          // 0x2364
    int n2368;                          // 0x2368
    char _unk0x236C[0x4];
    Object_1444997C0* p2370;            // 0x2370
};
struct Object_1444997C0_2
{
    char _unk0x00[0x25954];
    unsigned int n25954;                // 0x25954
};

void sub_000000014449B660(void*, void*);   // 0x000000014449B660

// 0x00000001444997C0
void sub_00000001444997C0(Object_1444997C0_2* pArg1, Object_1444997C0_1* pArg2)
{
    void* pLocal1 = (void*)(unsigned long long)pArg2->p2370->n00;
    void* pLocal2 = &((char*)pLocal1)[pArg1->n25954 << 1];
    void* pLocal3 = (void*)((unsigned long long)pArg1->n25954 + (long long)pLocal1 * 2);
    pArg2->n2368 = (int)(((long long)pArg2->n2368 * (long long)pLocal3 + ((long long)pLocal2 >> 1)) / (long long)pLocal2);
    pArg2->n2358 = pArg2->n2368 * 100 / (pArg2->n2364 * 110);
    pArg2->n2358 += !pArg2->n2358;
    sub_000000014449B660(pArg1, pArg2);
}
