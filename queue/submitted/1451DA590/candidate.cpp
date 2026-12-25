// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451DA590;
struct Object_1451DA590_1;
struct Object_1451DA590_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_1451DA590
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x00000001451DA590
void* sub_00000001451DA590(Object_1451DA590* pArg1, Object_1451DA590_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    String_000000014005D040(&pArg1->n08, &pArg2->n08);
    pArg1->p30 = pArg2->p30;
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
