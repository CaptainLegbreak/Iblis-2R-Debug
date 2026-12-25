// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CDA60;
struct Object_1432CDA60
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_00000001432C4DF0(void*, void*);   // 0x00000001432C4DF0
void sub_00000001432C9840(void*, void*, unsigned char);   // 0x00000001432C9840
void* sub_00000001432C9870(void*);   // 0x00000001432C9870
void* sub_00000001432C9FB0(void*);   // 0x00000001432C9FB0

// 0x00000001432CDA60
void sub_00000001432CDA60(Object_1432CDA60* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (void**)sub_00000001432C9870(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001432C4DF0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001432C9840(pLocal2, sub_00000001432C9FB0(&pArg1->p00[nLocal1]), nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001432C9840(pLocal2, sub_00000001432C9FB0(pArg2), nLocal4);
    }
    ++pArg1->n08;
}
