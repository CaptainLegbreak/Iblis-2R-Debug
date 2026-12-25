// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FB490;
struct Object_1403FB490
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403FBF30(void*, void*);   // 0x00000001403FBF30

// 0x00000001403FB490
void* sub_00000001403FB490(Object_1403FB490* pArg1, void** pArg2, unsigned char* pArg3, void* pArg4)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBF30(pLocal1, pArg4);
    return pArg1;
}
