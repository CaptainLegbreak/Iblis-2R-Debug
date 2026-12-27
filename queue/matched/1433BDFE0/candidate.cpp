// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433BDFE0;
struct Object_1433BDFE0_1;
struct Object_1433BDFE0_1
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_1433BDFE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
};

extern char g_00000001481ACA70[];   // 0x00000001481ACA70
void* sub_00000001432C8D40(void*, void*);   // 0x00000001432C8D40
void* sub_00000001433C0940(void*);   // 0x00000001433C0940

// 0x00000001433BDFE0
void* sub_00000001433BDFE0(Object_1433BDFE0* pArg1, Object_1433BDFE0_1* instance)
{
    sub_00000001432C8D40(pArg1, instance);
    pArg1->p00 = g_00000001481ACA70;
    pArg1->p20 = &instance->n2B0;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    sub_00000001433C0940(&pArg1->n58);
    return pArg1;
}
