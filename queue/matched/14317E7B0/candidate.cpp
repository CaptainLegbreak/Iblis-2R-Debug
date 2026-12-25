// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317E7B0;
struct Object_14317E7B0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_0000000143176AA0(void*, void*, unsigned char);   // 0x0000000143176AA0
void* sub_0000000143176ED0(void*);   // 0x0000000143176ED0
bool sub_000000014317EEE0(void*, void*, void*);   // 0x000000014317EEE0

// 0x000000014317E7B0
bool sub_000000014317E7B0(Object_14317E7B0* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    unsigned char nLocal2 = 0;
    bool bLocal3 = false;
    unsigned long long nLocal4 = (void**)sub_0000000143176ED0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        nLocal2 = 1;
        bLocal1 = sub_000000014317EEE0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)10);
        if (!bLocal1)
            bLocal1 = sub_000000014317EEE0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)1);
    }
    if (!nLocal2 || bLocal1)
    {
        void* pLocal5 = &pArg1->p00[pArg1->n08];
        if (nLocal4 < pArg1->n08)
        {
            unsigned char nLocal6;
            sub_0000000143176AA0(pLocal5, &pArg1->p00[nLocal4], nLocal6);
        }
        else
        {
            unsigned char nLocal7;
            sub_0000000143176AA0(pLocal5, pArg2, nLocal7);
        }
        ++pArg1->n08;
        bLocal3 = true;
    }
    return bLocal3;
}
