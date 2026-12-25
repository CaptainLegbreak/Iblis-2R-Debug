// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448FA330;
struct Object_1448FA330_1;
struct Object_1448FA330_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};
struct Object_1448FA330
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001415C1740(void*, void*);   // 0x00000001415C1740
void* sub_0000000144905CB0(void*, void*);   // 0x0000000144905CB0
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x00000001448FA330
void* sub_00000001448FA330(Object_1448FA330* pArg1, Object_1448FA330_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4C650(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_00000001415C1740(pLocal3, &pArg2->n58);
    void* pLocal4 = &pArg1->n68;
    sub_0000000144905CB0(pLocal4, &pArg2->n68);
    return pArg1;
}
