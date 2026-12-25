// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CAD80;
struct Object_1432CAD80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001432CAD60(void*);   // 0x00000001432CAD60

// 0x00000001432CAD80
void* sub_00000001432CAD80(Object_1432CAD80* pArg1)
{
    pArg1->p00 = nullptr;
    sub_00000001432CAD60(&pArg1->n08);
    pArg1->n10 = 0;
    return pArg1;
}
