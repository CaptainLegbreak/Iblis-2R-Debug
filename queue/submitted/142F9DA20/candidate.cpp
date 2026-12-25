// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9DA20;
struct Object_142F9DA20
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    void* p60;                              // 0x60
};

void* sub_0000000142F7D290(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F7D290
void* sub_0000000142F7DCC0(void*, void*, void*, void*, void*);   // 0x0000000142F7DCC0
void* sub_0000000142FA1430(void*);   // 0x0000000142FA1430

// 0x0000000142F9DA20
void* sub_0000000142F9DA20(Object_142F9DA20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13)
{
    Object_142F9DA20* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    void* pLocal5 = pArg5;
    sub_0000000142F7DCC0(pLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5);
    void* pLocal6 = &pArg1->n20;
    void* pLocal7 = pArg6;
    void* pLocal8 = pArg7;
    void* pLocal9 = pArg8;
    void* pLocal10 = pArg9;
    void* pLocal11 = pArg10;
    void* pLocal12 = pArg11;
    void* pLocal13 = pArg12;
    void* pLocal14 = pArg13;
    sub_0000000142F7D290(pLocal6, &pLocal7, &pLocal8, &pLocal9, &pLocal10, &pLocal11, &pLocal12, &pLocal13, &pLocal14);
    pArg1->p60 = sub_0000000142FA1430(pArg1);
    return pArg1;
}
