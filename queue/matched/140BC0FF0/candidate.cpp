// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC0FF0;
struct Object_140BC0FF0_1;
struct Object_140BC0FF0_1
{
    char _unk0x00[0xC8];
};
struct Object_140BC0FF0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    Object_140BC0FF0_1 t18;                 // 0x18
    void* pE0;                              // 0xE0
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    void* pF0;                              // 0xF0
};

// 0x0000000140BC0FF0
void* sub_0000000140BC0FF0(Object_140BC0FF0* pArg1, void** pArg2, int* pArg3, int* pArg4, void** pArg5, Object_140BC0FF0_1* pArg6, void** pArg7, int* pArg8, int* pArg9, void** pArg10)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    pArg1->n0C = *pArg4;
    pArg1->p10 = *pArg5;
    pArg1->t18 = *pArg6;
    pArg1->pE0 = *pArg7;
    pArg1->nE8 = *pArg8;
    pArg1->nEC = *pArg9;
    pArg1->pF0 = *pArg10;
    return pArg1;
}
