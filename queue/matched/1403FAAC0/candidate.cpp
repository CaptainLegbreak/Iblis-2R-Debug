// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FAAC0;
struct Object_1403FAAC0_1;
struct Object_1403FAAC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1403FAAC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_00000001403FBEE0(void*, void*);   // 0x00000001403FBEE0

// 0x00000001403FAAC0
void* sub_00000001403FAAC0(Object_1403FAAC0* pArg1, Object_1403FAAC0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBEE0(pLocal1, &pArg2->n10);
    return pArg1;
}
