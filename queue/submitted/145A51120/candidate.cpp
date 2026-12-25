// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A51120;
struct Object_145A51120
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_000000014088A710(void*);   // 0x000000014088A710
void* sub_000000014384A520(void*, void*);   // 0x000000014384A520
void* sub_0000000143850A20(void*);   // 0x0000000143850A20
void sub_0000000145A511C0(void*, void*, void*, void*, unsigned char);   // 0x0000000145A511C0

// 0x0000000145A51120
void sub_0000000145A51120(Object_145A51120* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_000000014384A520(&pArg1->n50, pArg2);
    long long nLocal1 = (long long)sub_000000014088A710(&pArg1->n50);
    long long nLocal2 = nLocal1 + (long long)sub_0000000143850A20(&pArg1->n50);
    sub_0000000145A511C0(pArg1, (void*)nLocal1, (void*)nLocal2, pArg3, nArg4);
}
