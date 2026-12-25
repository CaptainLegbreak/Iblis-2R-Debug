// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB9B30;
struct Object_142FB9B30
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    void* p38;                              // 0x38
};

void* sub_0000000142FAB8F0(void*, void*, void*, void*);   // 0x0000000142FAB8F0
void* sub_0000000142FABA20(void*, void*, void*, void*, void*);   // 0x0000000142FABA20
void* sub_0000000142FBF350(void*);   // 0x0000000142FBF350

// 0x0000000142FB9B30
void* sub_0000000142FB9B30(Object_142FB9B30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_142FB9B30* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    sub_0000000142FAB8F0(pLocal1, &pLocal2, &pLocal3, &pLocal4);
    void* pLocal5 = &pArg1->n18;
    void* pLocal6 = pArg5;
    void* pLocal7 = pArg6;
    void* pLocal8 = pArg7;
    void* pLocal9 = pArg8;
    sub_0000000142FABA20(pLocal5, &pLocal6, &pLocal7, &pLocal8, &pLocal9);
    pArg1->p38 = sub_0000000142FBF350(pArg1);
    return pArg1;
}
