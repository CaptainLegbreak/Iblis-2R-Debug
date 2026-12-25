// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9D770;
struct Object_142F9D770
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    void* p58;                              // 0x58
};

void* sub_0000000142F7D0F0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F7D0F0
void* sub_0000000142F7D700(void*, void*, void*, void*, void*);   // 0x0000000142F7D700
void* sub_0000000142FA12D0(void*);   // 0x0000000142FA12D0

// 0x0000000142F9D770
void* sub_0000000142F9D770(Object_142F9D770* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12)
{
    Object_142F9D770* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    void* pLocal5 = pArg5;
    sub_0000000142F7D700(pLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5);
    void* pLocal6 = &pArg1->n20;
    void* pLocal7 = pArg6;
    void* pLocal8 = pArg7;
    void* pLocal9 = pArg8;
    void* pLocal10 = pArg9;
    void* pLocal11 = pArg10;
    void* pLocal12 = pArg11;
    void* pLocal13 = pArg12;
    sub_0000000142F7D0F0(pLocal6, &pLocal7, &pLocal8, &pLocal9, &pLocal10, &pLocal11, &pLocal12, &pLocal13);
    pArg1->p58 = sub_0000000142FA12D0(pArg1);
    return pArg1;
}
