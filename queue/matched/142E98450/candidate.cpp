// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E98450;
struct Object_142E98450_1;
struct Object_142E98450_1
{
    char _unk0x00[0x160];
};
struct Object_142E98450
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6280(void*);   // 0x00000001411D6280
void* sub_00000001413B78B0(void*);   // 0x00000001413B78B0
void sub_00000001413BB090(void*, void*, void*);   // 0x00000001413BB090
void* sub_0000000142E9BDB0(void*, void*, void*);   // 0x0000000142E9BDB0
void* sub_0000000142E9E560(void*);   // 0x0000000142E9E560

// 0x0000000142E98450
void* sub_0000000142E98450(Object_142E98450* pArg1, void* pArg2)
{
    Object_142E98450* pLocal1 = pArg1;
    Object_142E98450_1** pLocal2 = (Object_142E98450_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142E9E560(pArg2);
    void* pLocal4 = sub_00000001411D6280(*pLocal2);
    void* pLocal5 = sub_00000001413B78B0(pArg1);
    sub_0000000142E9BDB0(pLocal5, pLocal4, pLocal3);
    sub_00000001413BB090(pArg1, *pLocal2, *pLocal2);
    Object_142E98450_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
