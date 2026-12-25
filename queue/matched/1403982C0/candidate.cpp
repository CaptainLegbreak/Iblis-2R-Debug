// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403982C0;
struct Object_1403982C0
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_000000014037FA90(unsigned char*, unsigned char*, unsigned char);   // 0x000000014037FA90
void* sub_0000000140380240(void*);   // 0x0000000140380240
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0

// 0x00000001403982C0
void sub_00000001403982C0(Object_1403982C0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (long long)sub_0000000140380240(pArg2) - pArg1->n00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403990B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    long long nLocal2 = pArg1->n00 + pArg1->n08;
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140381E10((void*)(pArg1->n00 + nLocal1));
        sub_000000014037FA90((unsigned char*)nLocal2, (unsigned char*)pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140381E10(pArg2);
        sub_000000014037FA90((unsigned char*)nLocal2, (unsigned char*)pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
