// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376AC30;
struct Object_14376AC30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};

int sub_0000000143B01930(int, void*);   // 0x0000000143B01930

// 0x000000014376AC30
void sub_000000014376AC30(Object_14376AC30* pArg1, int nArg2, long long nArg3)
{
    pArg1->n10 += nArg3;
    while (nArg3-- != 0)
    {
        sub_0000000143B01930(nArg2, pArg1->p08);
    }
}
