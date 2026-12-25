// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C90E0;
struct Object_1411C90E0_1;
struct Object_1411C90E0_1
{
    char _unk0x00[0xC];
};
struct Object_1411C90E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6240(void*);   // 0x00000001411D6240
void sub_0000000141220010(void*, void*, void*);   // 0x0000000141220010
void* sub_0000000141245300(void*);   // 0x0000000141245300
void* sub_00000001413B77C0(void*);   // 0x00000001413B77C0
void sub_00000001413BAD10(void*, void*, void*);   // 0x00000001413BAD10

// 0x00000001411C90E0
void* sub_00000001411C90E0(Object_1411C90E0* pArg1, void* pArg2)
{
    Object_1411C90E0* pLocal1 = pArg1;
    Object_1411C90E0_1** pLocal2 = (Object_1411C90E0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245300(pArg2);
    void* pLocal4 = sub_00000001411D6240(*pLocal2);
    void* pLocal5 = sub_00000001413B77C0(pArg1);
    sub_0000000141220010(pLocal5, pLocal4, pLocal3);
    sub_00000001413BAD10(pArg1, *pLocal2, *pLocal2);
    Object_1411C90E0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
