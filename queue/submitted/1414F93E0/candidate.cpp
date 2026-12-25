// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F93E0;
struct Object_1414F93E0_1;
struct Object_1414F93E0_1
{
    char _unk0x00[0x190];
};
struct Object_1414F93E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410D18F0(void*);   // 0x00000001410D18F0
void* sub_000000014111AF40(void*);   // 0x000000014111AF40
void sub_000000014111B410(void*, void*, void*);   // 0x000000014111B410
void* sub_0000000141508730(void*, void*);   // 0x0000000141508730

// 0x00000001414F93E0
void* sub_00000001414F93E0(Object_1414F93E0* pArg1)
{
    Object_1414F93E0* pLocal1 = pArg1;
    Object_1414F93E0_1** pLocal2 = (Object_1414F93E0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001410D18F0(*pLocal2);
    void* pLocal4 = sub_000000014111AF40(pArg1);
    sub_0000000141508730(pLocal4, pLocal3);
    sub_000000014111B410(pArg1, *pLocal2, *pLocal2);
    Object_1414F93E0_1* pLocal5 = *pLocal2;
    ++*pLocal2;
    return pLocal5;
}
