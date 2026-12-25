// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B77E0;
struct Object_1441B77E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000144153560(void*, void*, int);   // 0x0000000144153560
int sub_00000001441B6FF0(void*, void*);   // 0x00000001441B6FF0

// 0x00000001441B77E0
int sub_00000001441B77E0(void* pArg1, Object_1441B77E0* pArg2, int nArg3)
{
    if (pArg2->n08 <= pArg2->n0C + nArg3)
    {
        void* pLocal1 = sub_0000000144153560(pArg1, pArg2->p00, pArg2->n08 + nArg3 + 0x400);
        if (!pLocal1)
        {
            sub_00000001441B6FF0(pArg1, pArg2);
            return -1;
        }
        pArg2->n08 = nArg3 + pArg2->n08 + 0x400;
        pArg2->p00 = pLocal1;
    }
    return 0;
}
