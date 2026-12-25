// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C7BE0;
struct Object_1411C7BE0_1;
struct Object_1411C7BE0_1
{
    char _unk0x00[0xA50];
};
struct Object_1411C7BE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503D0(void*);   // 0x00000001410503D0
void* sub_00000001410717F0(void*);   // 0x00000001410717F0
void sub_0000000141072120(void*, void*, void*);   // 0x0000000141072120
void* sub_00000001412204F0(void*, void*, void*);   // 0x00000001412204F0
void* sub_00000001412445B0(void*);   // 0x00000001412445B0

// 0x00000001411C7BE0
void* sub_00000001411C7BE0(Object_1411C7BE0* pArg1, void* pArg2)
{
    Object_1411C7BE0* pLocal1 = pArg1;
    Object_1411C7BE0_1** pLocal2 = (Object_1411C7BE0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001412445B0(pArg2);
    void* pLocal4 = sub_00000001410503D0(*pLocal2);
    void* pLocal5 = sub_00000001410717F0(pArg1);
    sub_00000001412204F0(pLocal5, pLocal4, pLocal3);
    sub_0000000141072120(pArg1, *pLocal2, *pLocal2);
    Object_1411C7BE0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
