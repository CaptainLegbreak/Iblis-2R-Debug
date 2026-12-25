// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C9000;
struct Object_1411C9000_1;
struct Object_1411C9000_1
{
    char _unk0x00[0x140];
};
struct Object_1411C9000
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6230(void*);   // 0x00000001411D6230
void* sub_000000014121FFB0(void*, void*, void*);   // 0x000000014121FFB0
void* sub_00000001412452F0(void*);   // 0x00000001412452F0
void* sub_00000001413B7760(void*);   // 0x00000001413B7760
void sub_00000001413BAC30(void*, void*, void*);   // 0x00000001413BAC30

// 0x00000001411C9000
void* sub_00000001411C9000(Object_1411C9000* pArg1, void* pArg2)
{
    Object_1411C9000* pLocal1 = pArg1;
    Object_1411C9000_1** pLocal2 = (Object_1411C9000_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001412452F0(pArg2);
    void* pLocal4 = sub_00000001411D6230(*pLocal2);
    void* pLocal5 = sub_00000001413B7760(pArg1);
    sub_000000014121FFB0(pLocal5, pLocal4, pLocal3);
    sub_00000001413BAC30(pArg1, *pLocal2, *pLocal2);
    Object_1411C9000_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
