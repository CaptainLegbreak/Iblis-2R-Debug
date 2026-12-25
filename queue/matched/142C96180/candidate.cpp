// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C96180;
struct Object_142C96180
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

extern char g_00000001479BD590[];   // 0x00000001479BD590
void* sub_0000000142C8AD00(void*, void*);   // 0x0000000142C8AD00
// iblis: differs its result is used here
void* sub_0000000142C911F0(void*);   // 0x0000000142C911F0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C96180
void* sub_0000000142C96180(Object_142C96180* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD590;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142C8AD00(pLocal1, nullptr);
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    sub_0000000142C911F0(&pArg1->n38);
    return pArg1;
}
