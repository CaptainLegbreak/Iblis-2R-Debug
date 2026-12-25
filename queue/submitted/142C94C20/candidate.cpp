// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C94C20;
struct Object_142C94C20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x20];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
};

extern char g_00000001479BD470[];   // 0x00000001479BD470
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C94C20
void* sub_0000000142C94C20(Object_142C94C20* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD470;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142C86F30(pLocal2, nullptr);
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->n78 = 0;
    return pArg1;
}
