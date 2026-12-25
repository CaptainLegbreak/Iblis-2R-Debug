// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B3020;
struct Object_1419C1560;
struct Object_1419B3020
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40
void sub_0000000140883C50(void*, void*);   // 0x0000000140883C50
void* sub_00000001419AA5B0(void*, void*);   // 0x00000001419AA5B0
void* sub_00000001419AAD30(void*, void*);   // 0x00000001419AAD30
void* sub_00000001419B3B20(void*, void*, void*, void*);   // 0x00000001419B3B20
void* sub_00000001419BED00(void*);   // 0x00000001419BED00
void* sub_00000001419C1560(Object_1419C1560*);   // 0x00000001419C1560

// 0x00000001419B3020
void* sub_00000001419B3020(Object_1419B3020* pArg1, Object_1419C1560* pArg2, unsigned char* pArg3, void* pArg4)
{
    sub_0000000140590D40(pArg1);
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    void* pLocal3 = sub_00000001419AAD30(&nLocal2, pArg4);
    int nLocal4 = *pArg3 ? -1 : 0;
    void* pLocal5 = sub_00000001419C1560(pArg2);
    sub_00000001419B3B20(pLocal1, pLocal5, &nLocal4, pLocal3);
    pArg1->p28 = nullptr;
    unsigned char nLocal6;
    sub_0000000140883C50(pArg1, sub_00000001419AA5B0(&nLocal6, sub_00000001419BED00(pArg1)));
    return pArg1;
}
