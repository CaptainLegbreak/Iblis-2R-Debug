// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451DA320;
struct Object_1451DA320
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x00000001451DA320
void* sub_00000001451DA320(Object_1451DA320* pArg1)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    return pArg1;
}
