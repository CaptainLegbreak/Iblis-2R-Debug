// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC94B0;
struct Object_142FC94B0_1;
struct Object_142FC94B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_142FC94B0
{
    char _unk0x00[0x10];
};

void* sub_00000001410586A0(void*, void*);   // 0x00000001410586A0
void* sub_0000000142FC9B90(void*, void*, void*, unsigned char);   // 0x0000000142FC9B90
void sub_0000000142FCA340(void*, void*);   // 0x0000000142FCA340
void* sub_0000000142FCA4A0(void*, void*, void*);   // 0x0000000142FCA4A0
void* sub_0000000142FCA650(void*, void*);   // 0x0000000142FCA650
void* sub_0000000142FD4880(void*, void*, void*, void*);   // 0x0000000142FD4880

// 0x0000000142FC94B0
void* sub_0000000142FC94B0(Object_142FC94B0** pArg1, Object_142FC94B0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000142FCA650(pArg3, pArg4);
    Object_142FC94B0_1 tLocal3;
    sub_0000000142FD4880(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_00000001410586A0(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000142FCA340(&pLocal4, pLocal2);
        sub_0000000142FCA4A0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000142FC9B90(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
