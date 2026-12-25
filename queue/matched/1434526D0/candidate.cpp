// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434526D0;
struct Object_1434526D0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};

char sub_00000001434522B0(int);   // 0x00000001434522B0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434526D0
void sub_00000001434526D0(Object_1434526D0* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001434522B0(*pArg3) && nArg2 > pArg1->n70)
    {
        if (nArg2 < pArg1->n70 / 2 + pArg1->n70)
            nArg2 = pArg1->n70 / 2 + pArg1->n70;
        if ((void*)pArg1->p68 != (void*)(&pArg1->n48))
            sub_000000014533DB30(pArg1->p68);
        pArg1->p68 = sub_000000014533DA20((void*)(long long)nArg2);
        if (!pArg1->p68)
        {
            pArg1->p68 = &pArg1->n48;
            pArg1->n70 = 32;
            *pArg3 = 7;
            return;
        }
        pArg1->n70 = nArg2;
    }
}
