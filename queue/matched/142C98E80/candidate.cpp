// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98E80;
struct Object_142C98E80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

extern char g_00000001479BD848[];   // 0x00000001479BD848
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142BAF220(void*, void*);   // 0x0000000142BAF220
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C98E80
void* sub_0000000142C98E80(Object_142C98E80* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD848;
    pArg1->p08 = nullptr;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n20;
    sub_0000000142BAF220(pLocal2, nullptr);
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    return pArg1;
}
