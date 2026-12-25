// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CF830;
struct Object_1457CF830_1;
struct Object_1457CF830_1
{
    void* _unk0x00[2];
};
struct Object_1457CF830
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001408241A0(void*, void*, void*);   // 0x00000001408241A0
void* sub_0000000143C740E0(void*, void*, void*);   // 0x0000000143C740E0
void* sub_000000014577E1D0(void*);   // 0x000000014577E1D0

// 0x00000001457CF830
void* sub_00000001457CF830(Object_1457CF830* pArg1)
{
    pArg1->p00 = (void*)2;
    sub_000000014577E1D0(&pArg1->n08);
    void* pLocal1 = &pArg1->n18;
    int nLocal2 = 20;
    Object_1457CF830_1 tLocal3;
    sub_0000000143C740E0(pLocal1, sub_00000001408241A0(&tLocal3, &nLocal2, nullptr), nullptr);
    InlineString16(&pArg1->n20);
    return pArg1;
}
