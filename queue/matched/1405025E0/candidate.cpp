// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405025E0;
struct Object_1405025E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};

void* sub_0000000140502790(void*, void*, void*, unsigned char);   // 0x0000000140502790
void sub_0000000140502B90(void*, void*);   // 0x0000000140502B90
void* sub_00000001405033F0(void*, void*, void*);   // 0x00000001405033F0
void* sub_00000001405034A0(void*, void*);   // 0x00000001405034A0
void* sub_0000000140509A00(void*, void*, void*, void*);   // 0x0000000140509A00

// 0x00000001405025E0
void* sub_00000001405025E0(void*** pArg1, void** pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_00000001405034A0(pArg3, pArg4);
    Object_1405025E0 tLocal3;
    sub_0000000140509A00(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_00000001405034A0(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000140502B90(&pLocal4, pLocal2);
        sub_00000001405033F0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000140502790(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
