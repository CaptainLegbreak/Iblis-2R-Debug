// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452252A0;
struct Object_1452252A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

extern char g_00000001493ABED0[];   // 0x00000001493ABED0
void* sub_00000001451916C0(void*, void*);   // 0x00000001451916C0
void sub_00000001451932B0(void*);   // 0x00000001451932B0
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_00000001452237D0(void*);   // 0x00000001452237D0
void* sub_00000001452237E0(void*);   // 0x00000001452237E0
void* sub_0000000145224CE0(void*, void*);   // 0x0000000145224CE0
void* sub_00000001452251B0(void*);   // 0x00000001452251B0

// 0x00000001452252A0
void* sub_00000001452252A0(Object_1452252A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001452251B0(pArg1);
    pArg1->p00 = g_00000001493ABED0;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    sub_0000000145224CE0(pLocal1, sub_00000001452237D0(pArg3));
    void* pLocal2 = &pArg1->n20;
    sub_00000001451916C0(pLocal2, sub_00000001452237E0(pArg4));
    sub_00000001451932B0(pArg3);
    sub_0000000145193430(pArg4);
    return pArg1;
}
