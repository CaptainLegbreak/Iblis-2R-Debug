// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9D500;
struct Object_142F9D500
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    void* p48;                              // 0x48
};

void* sub_0000000142F7CF10(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F7CF10
void* sub_0000000142F7DC10(void*, void*, void*, void*);   // 0x0000000142F7DC10
void* sub_0000000142FA1190(void*);   // 0x0000000142FA1190

// 0x0000000142F9D500
void* sub_0000000142F9D500(Object_142F9D500* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    Object_142F9D500* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    sub_0000000142F7DC10(pLocal1, &pLocal2, &pLocal3, &pLocal4);
    void* pLocal5 = &pArg1->n18;
    void* pLocal6 = pArg5;
    void* pLocal7 = pArg6;
    void* pLocal8 = pArg7;
    void* pLocal9 = pArg8;
    void* pLocal10 = pArg9;
    void* pLocal11 = pArg10;
    sub_0000000142F7CF10(pLocal5, &pLocal6, &pLocal7, &pLocal8, &pLocal9, &pLocal10, &pLocal11);
    pArg1->p48 = sub_0000000142FA1190(pArg1);
    return pArg1;
}
