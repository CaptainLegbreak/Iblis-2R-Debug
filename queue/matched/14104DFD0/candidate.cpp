// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14104DFD0;
struct Object_14104DFD0_1;
struct Object_14104DFD0_1
{
    char _unk0x00[0x2C];
};
struct Object_14104DFD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503A0(void*);   // 0x00000001410503A0
void* sub_00000001410581E0(void*, void*);   // 0x00000001410581E0
void* sub_00000001410716D0(void*);   // 0x00000001410716D0
void sub_0000000141071DA0(void*, void*, void*);   // 0x0000000141071DA0

// 0x000000014104DFD0
void* sub_000000014104DFD0(Object_14104DFD0* pArg1)
{
    Object_14104DFD0* pLocal1 = pArg1;
    Object_14104DFD0_1** pLocal2 = (Object_14104DFD0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001410503A0(*pLocal2);
    void* pLocal4 = sub_00000001410716D0(pArg1);
    sub_00000001410581E0(pLocal4, pLocal3);
    sub_0000000141071DA0(pArg1, *pLocal2, *pLocal2);
    Object_14104DFD0_1* pLocal5 = *pLocal2;
    ++*pLocal2;
    return pLocal5;
}
