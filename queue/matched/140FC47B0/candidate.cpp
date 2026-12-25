// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC47B0;
struct Object_140FC47B0_1;
struct Object_140FC47B0_1
{
    void* _unk0x00[2];
};
struct Object_140FC47B0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x20];
    long long n38;                          // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2AF];
    unsigned char n2F0;                     // 0x2F0
};

bool sub_0000000140FC66F0(void*);   // 0x0000000140FC66F0
void sub_0000000140FC6760(void*);   // 0x0000000140FC6760
void* sub_0000000140FE48D0(void*, void*, void*);   // 0x0000000140FE48D0
void* sub_0000000140FE95C0(void*, void*);   // 0x0000000140FE95C0
void* sub_0000000140FE9D20(void*, void*);   // 0x0000000140FE9D20
bool sub_0000000140FF6ED0(void*);   // 0x0000000140FF6ED0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143C64530(void*, void*, unsigned short, void*, int, void*, unsigned char, void*, unsigned char);   // 0x0000000143C64530

// 0x0000000140FC47B0
void sub_0000000140FC47B0(Object_140FC47B0* pArg1, void* pArg2, unsigned short nArg3, void* pArg4, int nArg5, void* pArg6, unsigned char nArg7, void* pArg8, unsigned char nArg9)
{
    if (sub_0000000140FC66F0(pArg1))
        return;
    if (pArg1->n2F0)
        return;
    if (!sub_0000000140FF6ED0(&pArg1->n40))
        return;
    sub_0000000140FC6760(pArg1);
    pArg1->n14 = 3;
    long long nLocal1 = pArg1->n38;
    ++pArg1->n38;
    long long nLocal2 = nLocal1;
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    int nLocal4 = 1;
    Object_140FC47B0_1 tLocal5;
    void* pLocal6 = sub_0000000140FE48D0(&tLocal5, &nLocal4, &pLocal3);
    void* pLocal7 = &pArg1->n40;
    sub_0000000140FE95C0(sub_0000000140FE9D20(pLocal7, &nLocal2), pLocal6);
    sub_0000000143C64530((void*)nLocal2, pArg2, nArg3, pArg4, nArg5, pArg6, nArg7, pArg8, nArg9);
}
