// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C931E0;
struct Object_142C931E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

extern char g_00000001479BD230[];   // 0x00000001479BD230
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142BAF220(void*, void*);   // 0x0000000142BAF220
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C931E0
void* sub_0000000142C931E0(Object_142C931E0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD230;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    void* pLocal1 = &pArg1->n20;
    sub_0000000142BAF220(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n28;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    return pArg1;
}
