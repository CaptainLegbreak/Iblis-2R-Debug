// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92720;
struct Object_14327BF10;
struct Object_142C92720
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x67];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
};

extern char g_00000001479BD380[];   // 0x00000001479BD380
void* sub_00000001408A5940(void*);   // 0x00000001408A5940
void* sub_000000014101DA00(void*);   // 0x000000014101DA00
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142B6DDA0(void*);   // 0x0000000142B6DDA0
void* sub_0000000142BAF2A0(void*);   // 0x0000000142BAF2A0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C8DED0(void*);   // 0x0000000142C8DED0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_000000014327BF10(Object_14327BF10*);   // 0x000000014327BF10

// 0x0000000142C92720
void* sub_0000000142C92720(Object_142C92720* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD380;
    pArg1->p08 = nullptr;
    sub_000000014101DA00(&pArg1->n10);
    sub_000000014327BF10((Object_14327BF10*)(&pArg1->n20));
    void* pLocal1 = &pArg1->n88;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    void* pLocal2 = &pArg1->nC8;
    sub_0000000142C86F30(pLocal2, nullptr);
    void* pLocal3 = &pArg1->nD0;
    sub_0000000142C86F30(pLocal3, nullptr);
    pArg1->pE8 = nullptr;
    pArg1->pF0 = nullptr;
    sub_0000000142C8DED0(&pArg1->nF8);
    sub_00000001408A5940(&pArg1->n110);
    sub_00000001408A5940(&pArg1->n128);
    sub_0000000142BAF2A0(&pArg1->n140);
    sub_0000000142B6DDA0(&pArg1->n150);
    return pArg1;
}
