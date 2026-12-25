// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143320BF0;
struct Object_143320BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
};

extern char g_00000001481A17B0[];   // 0x00000001481A17B0
void* sub_00000001432E7430(void*);   // 0x00000001432E7430
void* sub_0000000143320700(void*);   // 0x0000000143320700
void* sub_0000000143320730(void*);   // 0x0000000143320730

// 0x0000000143320BF0
void* sub_0000000143320BF0(Object_143320BF0* pArg1)
{
    sub_00000001432E7430(pArg1);
    pArg1->p00 = g_00000001481A17B0;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    sub_0000000143320700(&pArg1->n20);
    sub_0000000143320730(&pArg1->n38);
    return pArg1;
}
