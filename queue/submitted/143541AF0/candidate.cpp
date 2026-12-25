// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143541AF0;
struct Object_143541AF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
};

void* sub_00000001435413D0(void*, void*);   // 0x00000001435413D0
void* sub_0000000143541670(void*, void*);   // 0x0000000143541670
void* sub_0000000143541850(void*, void*);   // 0x0000000143541850

// 0x0000000143541AF0
void* sub_0000000143541AF0(Object_143541AF0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000143541850(&pArg1->n08, pArg2);
    sub_00000001435413D0(&pArg1->n20, pArg2);
    sub_0000000143541670(&pArg1->n38, pArg2);
    return pArg1;
}
