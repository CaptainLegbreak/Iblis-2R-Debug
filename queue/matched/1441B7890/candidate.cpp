// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B7890;
struct Object_1441B7890
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

void* sub_0000000144153560(void*, void*, int);   // 0x0000000144153560
int sub_00000001441B6FF0(void*, void*);   // 0x00000001441B6FF0

// 0x00000001441B7890
int sub_00000001441B7890(void* pArg1, Object_1441B7890* pArg2, int nArg3)
{
    if (pArg2->n28 <= pArg2->n2C + nArg3)
    {
        void* pLocal1 = sub_0000000144153560(pArg1, pArg2->p18, (int)((long long)(pArg2->n28 + nArg3 + 32) << 2));
        if (!pLocal1)
        {
            sub_00000001441B6FF0(pArg1, pArg2);
            return -1;
        }
        pArg2->p18 = pLocal1;
        pLocal1 = sub_0000000144153560(pArg1, pArg2->p20, (int)((long long)(pArg2->n28 + nArg3 + 32) << 3));
        if (!pLocal1)
        {
            sub_00000001441B6FF0(pArg1, pArg2);
            return -1;
        }
        pArg2->p20 = pLocal1;
        pArg2->n28 = nArg3 + pArg2->n28 + 32;
    }
    return 0;
}
