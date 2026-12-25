// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140955A90;
struct Object_140955A90
{
    short* p00;                             // 0x00
    long long n08;                          // 0x08
};

void sub_000000014041AA30(void*, void*, unsigned char);   // 0x000000014041AA30
void* sub_000000014041AF30(void*, void*, void*, unsigned char);   // 0x000000014041AF30
void sub_000000014041EC50(void*);   // 0x000000014041EC50

// 0x0000000140955A90
void sub_0000000140955A90(Object_140955A90* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014041AF30(pArg1->p00, &pArg1->p00[pArg1->n08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014041AA30(pArg1->p00, &pArg1->p00[pArg1->n08], nLocal2);
    sub_000000014041EC50(pArg1);
}
