// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D47130;
struct Object_142D47130
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    void* _unk0x10[1];
};

void* sub_0000000140F7EEE0(void*);   // 0x0000000140F7EEE0
void sub_0000000142D1CD50(void*, void*, unsigned char);   // 0x0000000142D1CD50
void* sub_0000000142D47210(void*, void*, void*, void*);   // 0x0000000142D47210

// 0x0000000142D47130
void* sub_0000000142D47130(void*** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142D47130 tLocal2;
    sub_0000000142D47210(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140F7EEE0(pArg3);
        sub_0000000142D1CD50(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        *tLocal2.p00 = *(void**)sub_0000000140F7EEE0(pArg3);
    return &(*pArg1)[nLocal1];
}
