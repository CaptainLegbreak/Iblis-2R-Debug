// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A1230;
struct Object_1412A1230_1;
struct Object_1412A1230_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1412A1230
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40

// 0x00000001412A1230
void* sub_00000001412A1230(Object_1412A1230* pArg1, Object_1412A1230_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140675A40(pLocal1, &pArg2->n10);
    return pArg1;
}
