// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439D90;
struct Object_143439D90
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80

// 0x000000014343E670
void sub_000000014343E670(Object_143439D90* pArg1, int nArg2, int* pArg3)
{
    if (pArg1->p28 && nArg2 <= pArg1->n30)
        return;
    void* pLocal1 = sub_000000014533DA80(pArg1->p28, (void*)((long long)(nArg2 + 16) << 2));
    if (!pLocal1)
    {
        *pArg3 = 7;
        sub_0000000143439D90(pArg1);
        return;
    }
    pArg1->p28 = pLocal1;
    pArg1->n30 = nArg2 + 16;
}
