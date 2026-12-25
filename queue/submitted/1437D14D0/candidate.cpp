// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D14D0;
struct Object_1437D14D0_1;
struct Object_1437D14D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct Object_1437D14D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_0000000140343EB0(void*, void*);   // 0x0000000140343EB0
void* sub_0000000143663850(void*, void*);   // 0x0000000143663850
void* sub_00000001437CB250(void**, int*);   // 0x00000001437CB250

// 0x00000001437D14D0
void* sub_00000001437D14D0(Object_1437D14D0* pArg1, Object_1437D14D0_1* pArg2)
{
    pArg1->p00 = sub_0000000140343EB0(&pArg2->n00, nullptr);
    int nLocal1 = 0;
    pArg1->p08 = sub_00000001437CB250((void**)(&pArg2->n08), &nLocal1);
    int nLocal2 = 0;
    pArg1->p10 = sub_00000001437CB250((void**)(&pArg2->n10), &nLocal2);
    pArg1->p18 = sub_0000000140343EB0(&pArg2->n18, nullptr);
    void* pLocal3 = (void*)-1;
    pArg1->p20 = sub_0000000143663850(&pArg2->n20, &pLocal3);
    return pArg1;
}
