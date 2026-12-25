// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FB030;
struct Object_1403FB030
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403FBF30(void*, void*);   // 0x00000001403FBF30

// 0x00000001403FB030
void* sub_00000001403FB030(Object_1403FB030* pArg1, void** pArg2, unsigned char* pArg3, unsigned char* pArg4, void* pArg5)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    pArg1->n09 = *pArg4;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBF30(pLocal1, pArg5);
    return pArg1;
}
