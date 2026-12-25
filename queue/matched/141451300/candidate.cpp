// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141451300;
struct Object_141451300_1;
struct Object_141451300_1
{
    Object_141451300* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_141451300
{
    char _unk0x00[0x94];
};

void sub_000000014144C640(void*, void*, unsigned char);   // 0x000000014144C640
void* sub_000000014144CB30(void*);   // 0x000000014144CB30
void sub_00000001414516C0(void*, void*);   // 0x00000001414516C0

// 0x0000000141451300
void sub_0000000141451300(Object_141451300_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_141451300*)sub_000000014144CB30(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001414516C0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_141451300* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_000000014144C640(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_000000014144C640(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
