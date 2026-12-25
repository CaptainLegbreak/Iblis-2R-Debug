// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CE000;
struct Object_1418CE000
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_00000001418CDA50(void*);   // 0x00000001418CDA50

// 0x00000001418CE000
void* sub_00000001418CE000(Object_1418CE000* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    sub_00000001418CDA50(&pArg1->n10);
    return pArg1;
}
