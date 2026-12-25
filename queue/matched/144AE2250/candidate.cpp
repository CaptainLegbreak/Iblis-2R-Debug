// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE2250;
struct Object_144AE2250_1;
struct Object_144AE2250_1
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
    long long n30;                          // 0x30
};
struct Object_144AE2250
{
    char _unk0x00[0x58];
    long long n58;                          // 0x58
    long long n60;                          // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
void* sub_0000000143CD3730(void*, void*);   // 0x0000000143CD3730
void* sub_0000000144AE1B60(void*);   // 0x0000000144AE1B60
void sub_0000000144AE3C10(void*, void*, void*);   // 0x0000000144AE3C10

// 0x0000000144AE2250
void sub_0000000144AE2250(void* pArg1, Object_144AE2250_1* pArg2, Object_144AE2250* pArg3, long long nArg4)
{
    ++pArg3->n58;
    pArg3->n60 += nArg4;
    pArg3->p68 = *(void**)sub_00000001404856B0(&pArg3->p68, &nArg4);
    pArg3->p70 = *(void**)sub_0000000143CD3730(&pArg3->p70, &nArg4);
    ++pArg2->n28;
    pArg2->n30 += nArg4;
    void* pLocal1 = sub_0000000144AE1B60(pArg1);
    sub_0000000144AE3C10(pLocal1, pArg2, pArg3);
}
