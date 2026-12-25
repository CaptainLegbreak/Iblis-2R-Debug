// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145321AF0;
struct Object_145321AF0_1;
struct Object_145321AF0_1
{
    void* p00;                              // 0x00
    Object_145321AF0* p08;                  // 0x08
};
struct Object_145321AF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014531F940(void*);   // 0x000000014531F940
void* sub_0000000145322800(void*, void*);   // 0x0000000145322800
void* sub_0000000145322870(void*);   // 0x0000000145322870
void sub_0000000145323080(void*);   // 0x0000000145323080
void sub_0000000145326490(void*, void*);   // 0x0000000145326490

// 0x0000000145321AF0
void* sub_0000000145321AF0(void* pArg1)
{
    void* pLocal1 = operator new(144);
    Object_145321AF0* pLocal2 = pLocal1 ? (Object_145321AF0*)sub_000000014531F940(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_145321AF0_1 tLocal4;
    sub_0000000145322870(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000145326490(&tLocal4, pLocal3);
    sub_0000000145322800(pArg1, &tLocal4);
    sub_0000000145323080(&tLocal4);
    return pArg1;
}
