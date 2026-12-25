// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F44060;
struct Object_142F44060_1;
struct Object_142F44060_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
struct Object_142F44060
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x0000000142F44060
void* sub_0000000142F44060(Object_142F44060* pArg1, Object_142F44060_1* pArg2)
{
    String_000000014005D040(&pArg1->n00, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->f30 = pArg2->f30;
    return pArg1;
}
