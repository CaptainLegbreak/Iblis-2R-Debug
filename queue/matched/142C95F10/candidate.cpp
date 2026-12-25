// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C95F10;
struct Object_142C95F10
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

extern char g_00000001479BD290[];   // 0x00000001479BD290
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C95F10
void* sub_0000000142C95F10(Object_142C95F10* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD290;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    void* pLocal1 = &pArg1->n30;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n40;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n50;
    sub_0000000142C86F30(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n58;
    sub_0000000142C86F30(pLocal4, nullptr);
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    return pArg1;
}
