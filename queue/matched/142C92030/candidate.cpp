// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92030;
struct Object_142C92030
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    char _unk0x90[0x18];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
};

extern char g_00000001479BD350[];   // 0x00000001479BD350
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142B6DDA0(void*);   // 0x0000000142B6DDA0
void* sub_0000000142BAF1A0(void*, void*);   // 0x0000000142BAF1A0
void* sub_0000000142BAF2A0(void*);   // 0x0000000142BAF2A0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C92030
void* sub_0000000142C92030(Object_142C92030* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD350;
    VectorConstructorIterator(&pArg1->n20, 16, 3, (void(*)(void*))sub_0000000142B6DDA0);
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->nA8 = 0;
    VectorConstructorIterator(&pArg1->nB0, 8, 3, (void(*)(void*))sub_0000000142BAF2A0);
    void* pLocal1 = &pArg1->nC8;
    sub_0000000142BAF1A0(pLocal1, nullptr);
    return pArg1;
}
