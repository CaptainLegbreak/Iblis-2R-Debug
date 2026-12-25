// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C80680;
struct Object_143C80680
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140C5BA00(void*);   // 0x0000000140C5BA00
void* sub_00000001419D2120(void*);   // 0x00000001419D2120
void sub_0000000143C7E680(void*, int, void*, void*);   // 0x0000000143C7E680
void* sub_0000000143C82320(void*);   // 0x0000000143C82320

// 0x0000000143C80680
void sub_0000000143C80680(Object_143C80680* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143C82320(&pArg1->n08);
    void* pLocal2 = sub_0000000140C5BA00(pArg4);
    void* pLocal3 = sub_0000000140C5BA00(pArg3);
    int nLocal4 = *(int*)sub_00000001419D2120(pArg2);
    sub_0000000143C7E680(pLocal1, nLocal4, pLocal3, pLocal2);
}
