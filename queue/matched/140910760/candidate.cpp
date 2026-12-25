// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140910760;
struct Object_140910760
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    void* _unk0x10[2];
};

void sub_000000014090FB60(void*, void*, unsigned char);   // 0x000000014090FB60
void* sub_0000000140910820(void*, void*, void*, void*);   // 0x0000000140910820

// 0x0000000140910760
void* sub_0000000140910760(void*** pArg1, void** pArg2, void** pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140910760 tLocal2;
    sub_0000000140910820(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_000000014090FB60(tLocal2.p08, pArg3, nLocal3);
    }
    else
        *tLocal2.p00 = *pArg3;
    return &(*pArg1)[nLocal1];
}
