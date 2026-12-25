// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B9BF90;
struct Object_143B9BF90
{
    char _unk0x00[0x4820];
    int n4820;                              // 0x4820
    int n4824;                              // 0x4824
};

extern int g_0000000148417600[];   // 0x0000000148417600
int sub_0000000143AF62D0(int, int);   // 0x0000000143AF62D0
void sub_0000000143B9BAE0(void*);   // 0x0000000143B9BAE0

// 0x0000000143B9BF90
int sub_0000000143B9BF90(Object_143B9BF90* pArg1, int nArg2)
{
    if (pArg1->n4824 < nArg2)
        sub_0000000143B9BAE0(pArg1);
    int nLocal1 = sub_0000000143AF62D0(pArg1->n4820, nArg2);
    pArg1->n4820 = nLocal1 & ~g_0000000148417600[nArg2];
    nLocal1 &= g_0000000148417600[nArg2];
    pArg1->n4824 -= nArg2;
    return nLocal1;
}
