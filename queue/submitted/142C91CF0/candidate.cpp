// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C91CF0;
struct Object_142C91CF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

extern char g_00000001479BD200[];   // 0x00000001479BD200
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C91CF0
void* sub_0000000142C91CF0(Object_142C91CF0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD200;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142C86F30(pLocal2, nullptr);
    pArg1->p20 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    return pArg1;
}
