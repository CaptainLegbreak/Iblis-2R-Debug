// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F77C0;
struct Object_1419F77C0_1;
struct Object_1419F77C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};
struct Object_1419F77C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001419F7330(void*, void*);   // 0x00000001419F7330
void* sub_00000001419F7620(void*, void*);   // 0x00000001419F7620

// 0x00000001419F77C0
void* sub_00000001419F77C0(Object_1419F77C0* pArg1, Object_1419F77C0_1* pArg2)
{
    Object_1419F77C0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_00000001419F7330(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n50;
    sub_00000001419F7620(pLocal3, &pArg2->n50);
    return pArg1;
}
