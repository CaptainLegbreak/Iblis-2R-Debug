// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8900;
struct Object_1411C8900
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6060(void*);   // 0x00000001411D6060
void sub_000000014121F930(void*, void*, void*);   // 0x000000014121F930
void* sub_0000000141245230(void*);   // 0x0000000141245230
void* sub_00000001413B7010(void*);   // 0x00000001413B7010
void sub_00000001413B92D0(void*, void*, void*);   // 0x00000001413B92D0

// 0x00000001411C8900
void* sub_00000001411C8900(Object_1411C8900* pArg1, void* pArg2)
{
    Object_1411C8900* pLocal1 = pArg1;
    long long* pLocal2 = (long long*)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245230(pArg2);
    void* pLocal4 = sub_00000001411D6060((void*)*pLocal2);
    void* pLocal5 = sub_00000001413B7010(pArg1);
    sub_000000014121F930(pLocal5, pLocal4, pLocal3);
    sub_00000001413B92D0(pArg1, (void*)*pLocal2, (void*)*pLocal2);
    long long nLocal6 = *pLocal2;
    ++*pLocal2;
    return (void*)nLocal6;
}
