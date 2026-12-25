// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144049320)(void*);
struct Object_144049320;
struct Object_144049320_1;
struct Object_144049320_1
{
    void* _unk0x00[3];
};
struct Object_144049320
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    float f0C;                              // 0x0C
    char _unk0x10[0x60];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3F];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    Fn_144049320 pD0;                       // 0xD0
    void* pD8;                              // 0xD8
};

void* sub_0000000144048240(void*, void*);   // 0x0000000144048240
void sub_0000000144049060(void*);   // 0x0000000144049060
void* sub_00000001440494E0(void*, void*);   // 0x00000001440494E0

// 0x0000000144049320
void sub_0000000144049320(Object_144049320* pArg1)
{
    if (pArg1->pD0)
        pArg1->pD0(pArg1->pD8);
    pArg1->p00 = nullptr;
    pArg1->n08 = -1;
    Object_144049320_1 tLocal1;
    sub_0000000144048240(&tLocal1, nullptr);
    sub_00000001440494E0(&pArg1->n70, &tLocal1);
    sub_0000000144049060(&tLocal1);
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    pArg1->f0C = 0.0f;
    sub_0000000144049060(&pArg1->n70);
}
