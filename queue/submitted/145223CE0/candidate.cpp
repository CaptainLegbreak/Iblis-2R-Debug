// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145223CE0;
struct Object_145223CE0_1;
struct Object_145223CE0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_145223CE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void* sub_0000000144AB2470(void*, void*);   // 0x0000000144AB2470

// 0x0000000145223CE0
void* sub_0000000145223CE0(Object_145223CE0* pArg1, Object_145223CE0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144AB2470(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n20;
    sub_0000000144AB2470(pLocal2, &pArg2->n20);
    return pArg1;
}
