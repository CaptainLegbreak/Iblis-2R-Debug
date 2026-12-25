// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141574F30;
struct Object_141574F30_1;
struct Object_141574F30_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};
struct Object_141574F30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

void* sub_0000000141574560(void*, void*);   // 0x0000000141574560
void* sub_00000001415745B0(void*, void*);   // 0x00000001415745B0

// 0x0000000141574F30
void* sub_0000000141574F30(Object_141574F30* pArg1, Object_141574F30_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141574560(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n38;
    sub_00000001415745B0(pLocal2, &pArg2->n38);
    return pArg1;
}
