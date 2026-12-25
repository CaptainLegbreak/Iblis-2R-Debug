// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C91C0;
struct Object_1411C91C0_1;
struct Object_1411C91C0_1
{
    char _unk0x00[0x2];
};
struct Object_1411C91C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62B0(void*);   // 0x00000001411D62B0
void sub_0000000141220070(void*, void*, void*);   // 0x0000000141220070
void* sub_0000000141245310(void*);   // 0x0000000141245310
void* sub_00000001413B7940(void*);   // 0x00000001413B7940
void sub_00000001413BB330(void*, void*, void*);   // 0x00000001413BB330

// 0x00000001411C91C0
void* sub_00000001411C91C0(Object_1411C91C0* pArg1, void* pArg2)
{
    Object_1411C91C0* pLocal1 = pArg1;
    Object_1411C91C0_1** pLocal2 = (Object_1411C91C0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245310(pArg2);
    void* pLocal4 = sub_00000001411D62B0(*pLocal2);
    void* pLocal5 = sub_00000001413B7940(pArg1);
    sub_0000000141220070(pLocal5, pLocal4, pLocal3);
    sub_00000001413BB330(pArg1, *pLocal2, *pLocal2);
    Object_1411C91C0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
