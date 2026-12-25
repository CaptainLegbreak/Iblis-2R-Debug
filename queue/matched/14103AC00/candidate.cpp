// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14103AC00;
struct Object_14103AC00_1;
struct Object_14103AC00_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14103AC00
{
    char _unk0x00[0x70];
};

void* sub_0000000141032610(void*, void*, unsigned char);   // 0x0000000141032610
void* sub_0000000141033AE0(void*);   // 0x0000000141033AE0
void* sub_0000000141035860(void*, void*);   // 0x0000000141035860
void* sub_000000014103B810(void*, void*, void*, void*);   // 0x000000014103B810

// 0x000000014103AC00
void* sub_000000014103AC00(Object_14103AC00** pArg1, Object_14103AC00* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14103AC00_1 tLocal2;
    sub_000000014103B810(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000141033AE0(pArg3);
        sub_0000000141032610(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        sub_0000000141035860(tLocal2.p00, sub_0000000141033AE0(pArg3));
    return &(*pArg1)[nLocal1];
}
