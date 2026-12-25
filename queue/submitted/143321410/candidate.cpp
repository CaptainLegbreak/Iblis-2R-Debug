// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143321410;
struct Object_143321410
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
};

extern char g_00000001481A1840[];   // 0x00000001481A1840
void* sub_0000000141631FA0(void*, void*);   // 0x0000000141631FA0
void* sub_00000001432E7750(void*);   // 0x00000001432E7750

// 0x0000000143321410
void* sub_0000000143321410(Object_143321410* pArg1)
{
    sub_00000001432E7750(pArg1);
    pArg1->p00 = g_00000001481A1840;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    sub_0000000141631FA0(&pArg1->n40, nullptr);
    return pArg1;
}
