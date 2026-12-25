// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC0E40;
struct Object_140BC0E40_1;
struct Object_140BC0E40_1
{
    char _unk0x00[0xC8];
};
struct Object_140BC0E40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Object_140BC0E40_1 t20;                 // 0x20
    void* pE8;                              // 0xE8
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    void* pF8;                              // 0xF8
};

// 0x0000000140BC0E40
void* sub_0000000140BC0E40(Object_140BC0E40* pArg1, void* pArg2, void** pArg3, int* pArg4, int* pArg5, void** pArg6, Object_140BC0E40_1* pArg7, void** pArg8, int* pArg9, int* pArg10, void** pArg11)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->n10 = *pArg4;
    pArg1->n14 = *pArg5;
    pArg1->p18 = *pArg6;
    pArg1->t20 = *pArg7;
    pArg1->pE8 = *pArg8;
    pArg1->nF0 = *pArg9;
    pArg1->nF4 = *pArg10;
    pArg1->pF8 = *pArg11;
    return pArg1;
}
