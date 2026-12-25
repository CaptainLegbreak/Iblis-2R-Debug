// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405A1B0;
struct Object_14405A1B0_1;
struct Object_14405A1B0_1
{
    void* p00;                              // 0x00
    Object_14405A1B0* p08;                  // 0x08
};
struct Object_14405A1B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001415882F0(void*, void*);   // 0x00000001415882F0
void* sub_0000000141588360(void*);   // 0x0000000141588360
void sub_0000000141588E30(void*);   // 0x0000000141588E30
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144056450(void*);   // 0x0000000144056450
void sub_0000000144061C70(void*, void*);   // 0x0000000144061C70

// 0x000000014405A1B0
void* sub_000000014405A1B0(void* pArg1)
{
    void* pLocal1 = operator new(272);
    Object_14405A1B0* pLocal2 = pLocal1 ? (Object_14405A1B0*)sub_0000000144056450(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14405A1B0_1 tLocal4;
    sub_0000000141588360(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000144061C70(&tLocal4, pLocal3);
    sub_00000001415882F0(pArg1, &tLocal4);
    sub_0000000141588E30(&tLocal4);
    return pArg1;
}
