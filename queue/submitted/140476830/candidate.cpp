// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140476830;
struct Object_140476830
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};

void sub_0000000140471800(void*, void*, void*, unsigned char);   // 0x0000000140471800
void* sub_0000000140474A70(void*, void*);   // 0x0000000140474A70
void sub_000000014047CBF0(void*);   // 0x000000014047CBF0

// 0x0000000140476830
void* sub_0000000140476830(void* pArg1, Object_140476830* pArg2)
{
    sub_0000000140474A70(pArg1, pArg2);
    sub_000000014047CBF0(pArg1);
    unsigned char nLocal1;
    sub_0000000140471800(pArg1, pArg2->p00, &pArg2->p00[pArg2->n08], nLocal1);
    return pArg1;
}
