// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448679C0;
struct Object_1448679C0_1;
struct Object_1448679C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    void* p60;                              // 0x60
};
struct Object_1448679C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    void* p60;                              // 0x60
};

void* sub_00000001448689E0(void*, void*);   // 0x00000001448689E0
void* sub_0000000144CB9750(void*, void*);   // 0x0000000144CB9750

// 0x00000001448679C0
void* sub_00000001448679C0(Object_1448679C0* pArg1, Object_1448679C0_1* pArg2)
{
    Object_1448679C0* pLocal1 = pArg1;
    sub_00000001448689E0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000144CB9750(pLocal2, &pArg2->n28);
    pArg1->p60 = pArg2->p60;
    return pArg1;
}
