// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DAA30;
struct Object_1434DAA30_1;
struct Object_1434DAA30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
};
struct Object_1434DAA30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001434DAA30
void* sub_00000001434DAA30(Object_1434DAA30* pArg1, Object_1434DAA30_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_0000000140335390(&pArg1->n08, &pArg2->n08);
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
