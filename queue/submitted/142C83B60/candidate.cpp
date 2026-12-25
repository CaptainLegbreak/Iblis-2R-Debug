// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C83B60;
struct Object_142C83B60
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
};

void* sub_0000000142BB4DA0(void*, void*, void*, void*, void*, void*);   // 0x0000000142BB4DA0
void* sub_0000000142BB56F0(void*, void*, void*, void*);   // 0x0000000142BB56F0
void* sub_0000000142CE7350(void*);   // 0x0000000142CE7350

// 0x0000000142C83B60
void* sub_0000000142C83B60(Object_142C83B60* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    Object_142C83B60* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    sub_0000000142BB56F0(pLocal1, &pLocal2, &pLocal3, &pLocal4);
    void* pLocal5 = &pArg1->n18;
    void* pLocal6 = pArg5;
    void* pLocal7 = pArg6;
    void* pLocal8 = pArg7;
    void* pLocal9 = pArg8;
    void* pLocal10 = pArg9;
    sub_0000000142BB4DA0(pLocal5, &pLocal6, &pLocal7, &pLocal8, &pLocal9, &pLocal10);
    pArg1->p40 = sub_0000000142CE7350(pArg1);
    return pArg1;
}
