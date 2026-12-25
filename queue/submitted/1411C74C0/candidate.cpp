// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C74C0;
struct Object_1411C74C0_1;
struct Object_1411C74C0_1
{
    char _unk0x00[0x28];
};
struct Object_1411C74C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62D0(void*);   // 0x00000001411D62D0
void* sub_0000000141220250(void*, void*);   // 0x0000000141220250
void* sub_00000001413B7A30(void*);   // 0x00000001413B7A30
void sub_00000001413BB4F0(void*, void*, void*);   // 0x00000001413BB4F0

// 0x00000001411C74C0
void* sub_00000001411C74C0(Object_1411C74C0* pArg1)
{
    Object_1411C74C0* pLocal1 = pArg1;
    Object_1411C74C0_1** pLocal2 = (Object_1411C74C0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001411D62D0(*pLocal2);
    void* pLocal4 = sub_00000001413B7A30(pArg1);
    sub_0000000141220250(pLocal4, pLocal3);
    sub_00000001413BB4F0(pArg1, *pLocal2, *pLocal2);
    Object_1411C74C0_1* pLocal5 = *pLocal2;
    ++*pLocal2;
    return pLocal5;
}
