// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431954D0;
struct Object_1431954D0
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

// 0x00000001431954D0
bool sub_00000001431954D0(Object_1431954D0* pArg1, void* pArg2, unsigned int nArg3, unsigned char nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n10 = nArg4;
    return pArg1->p00 && pArg1->n08 > 0;
}
