// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C83DA0;
struct Object_142C83DA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
};

void* sub_0000000142BB4DA0(void*, void*, void*, void*, void*, void*);   // 0x0000000142BB4DA0
void* sub_0000000142BB57A0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142BB57A0
void* sub_0000000142CE7490(void*);   // 0x0000000142CE7490

// 0x0000000142C83DA0
void* sub_0000000142C83DA0(Object_142C83DA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12)
{
    Object_142C83DA0* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    void* pLocal5 = pArg5;
    void* pLocal6 = pArg6;
    void* pLocal7 = pArg7;
    sub_0000000142BB57A0(pLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5, &pLocal6, &pLocal7);
    void* pLocal8 = &pArg1->n30;
    void* pLocal9 = pArg8;
    void* pLocal10 = pArg9;
    void* pLocal11 = pArg10;
    void* pLocal12 = pArg11;
    void* pLocal13 = pArg12;
    sub_0000000142BB4DA0(pLocal8, &pLocal9, &pLocal10, &pLocal11, &pLocal12, &pLocal13);
    pArg1->p58 = sub_0000000142CE7490(pArg1);
    return pArg1;
}
