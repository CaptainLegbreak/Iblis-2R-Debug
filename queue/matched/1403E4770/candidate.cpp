// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E4770;
struct Object_1403E4770
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

void sub_00000001403434C0(void*, void*, unsigned char);   // 0x00000001403434C0
void* sub_00000001403D2540(void*, void*, void*);   // 0x00000001403D2540

// 0x00000001403E4770
void* sub_00000001403E4770(Object_1403E4770* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    long long nLocal3 = (long long)sub_00000001403D2540(pLocal2, (void*)(pArg1->n00 + pArg1->n08), pLocal1);
    unsigned char nLocal4;
    sub_00000001403434C0((void*)nLocal3, (void*)(pArg1->n00 + pArg1->n08), nLocal4);
    pArg1->n08 = nLocal3 - pArg1->n00;
    return pLocal1;
}
