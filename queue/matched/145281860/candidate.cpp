// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145281860;
struct Object_145281860_1;
struct Object_145281860_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
};
struct Object_145281860
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001404765A0(void*, void*);   // 0x00000001404765A0
void* sub_000000014524C9A0(void*, void*);   // 0x000000014524C9A0

// 0x0000000145281860
void* sub_0000000145281860(Object_145281860* pArg1, Object_145281860_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_00000001404765A0(pLocal2, &pArg2->n30);
    pArg1->n50 = pArg2->n50;
    void* pLocal3 = &pArg1->n58;
    sub_000000014524C9A0(pLocal3, &pArg2->n58);
    return pArg1;
}
