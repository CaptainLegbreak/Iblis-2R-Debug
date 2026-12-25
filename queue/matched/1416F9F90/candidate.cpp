// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F9F90;
struct Object_1416F9F90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001416F9A50(void*);   // 0x00000001416F9A50
void* sub_00000001416FA020(void*);   // 0x00000001416FA020

// 0x00000001416F9F90
void* sub_00000001416F9F90(Object_1416F9F90* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_00000001416FA020(&pArg1->n08);
    sub_00000001416F9A50(&pArg1->n10);
    return pArg1;
}
