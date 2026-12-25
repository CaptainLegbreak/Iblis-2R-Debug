// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145157200;
struct Object_145157200_1;
struct Object_145157200_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    short n34;                              // 0x34
};
struct Object_145157200
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    short n34;                              // 0x34
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000145157200
void* sub_0000000145157200(Object_145157200* pArg1, Object_145157200_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    return pArg1;
}
