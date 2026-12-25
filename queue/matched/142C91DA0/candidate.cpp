// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C91DA0;
struct Object_142C91DA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

extern char g_00000001479BD320[];   // 0x00000001479BD320
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C91DA0
void* sub_0000000142C91DA0(Object_142C91DA0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD320;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n20;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n30;
    sub_0000000142C86F30(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n38;
    sub_0000000142C86F30(pLocal4, nullptr);
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    return pArg1;
}
