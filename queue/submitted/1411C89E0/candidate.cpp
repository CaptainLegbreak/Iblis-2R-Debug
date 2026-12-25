// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C89E0;
struct Object_1411C89E0_1;
struct Object_1411C89E0_1
{
    char _unk0x00[0x30];
};
struct Object_1411C89E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D60C0(void*);   // 0x00000001411D60C0
void* sub_000000014121F9E0(void*, void*, void*);   // 0x000000014121F9E0
void* sub_0000000141245250(void*);   // 0x0000000141245250
void* sub_00000001413B7160(void*);   // 0x00000001413B7160
void sub_00000001413B9810(void*, void*, void*);   // 0x00000001413B9810

// 0x00000001411C89E0
void* sub_00000001411C89E0(Object_1411C89E0* pArg1, void* pArg2)
{
    Object_1411C89E0* pLocal1 = pArg1;
    Object_1411C89E0_1** pLocal2 = (Object_1411C89E0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245250(pArg2);
    void* pLocal4 = sub_00000001411D60C0(*pLocal2);
    void* pLocal5 = sub_00000001413B7160(pArg1);
    sub_000000014121F9E0(pLocal5, pLocal4, pLocal3);
    sub_00000001413B9810(pArg1, *pLocal2, *pLocal2);
    Object_1411C89E0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
