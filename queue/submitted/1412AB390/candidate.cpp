// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412AB390;
struct Object_1412AB390
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    void* p38;                              // 0x38
};

void* sub_0000000141181920(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000141181920
void* sub_00000001411837B0(void*, void*);   // 0x00000001411837B0
void* sub_00000001413DA4C0(void*);   // 0x00000001413DA4C0

// 0x00000001412AB390
void* sub_00000001412AB390(Object_1412AB390* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_1412AB390* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    void* pLocal5 = pArg5;
    void* pLocal6 = pArg6;
    void* pLocal7 = pArg7;
    sub_0000000141181920(pLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5, &pLocal6, &pLocal7);
    void* pLocal8 = &pArg1->n30;
    void* pLocal9 = pArg8;
    sub_00000001411837B0(pLocal8, &pLocal9);
    pArg1->p38 = sub_00000001413DA4C0(pArg1);
    return pArg1;
}
