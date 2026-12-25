// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316DB60;
struct Object_14316DB60_1;
struct Object_14316DB60_1
{
    Object_14316DB60* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14316DB60
{
    char _unk0x00[0xD8];
};

void* sub_000000014316A8B0(void*, void*, unsigned char);   // 0x000000014316A8B0
void* sub_000000014316AC40(void*);   // 0x000000014316AC40
void sub_000000014316DE90(void*, void*);   // 0x000000014316DE90

// 0x000000014316DB60
void sub_000000014316DB60(Object_14316DB60_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14316DB60*)sub_000000014316AC40(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014316DE90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14316DB60* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_000000014316A8B0(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_000000014316A8B0(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
