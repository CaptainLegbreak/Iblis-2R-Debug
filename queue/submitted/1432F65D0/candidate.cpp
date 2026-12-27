// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F65D0;
struct Object_1432F65D0_1;
struct Object_1432F65D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1432F65D0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x50];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xF];
    unsigned char n130;                     // 0x130
};

bool sub_0000000143341060(void*);   // 0x0000000143341060
bool sub_00000001433410A0(void*);   // 0x00000001433410A0
extern "C" __declspec(dllimport) void WaitForSingleObjectEx(void*, int, int);

// 0x00000001432F65D0
void* sub_00000001432F65D0(void* pArg1, Object_1432F65D0_1* pArg2, Object_1432F65D0* swapChain_)
{
    Object_1432F65D0* swapChain = swapChain_;
    if (swapChain->p40)
        WaitForSingleObjectEx(swapChain->p40, 1000, 1);
    pArg2->p00 = &swapChain->n98;
    pArg2->p08 = &swapChain->nC0;
    pArg2->p10 = sub_0000000143341060(&swapChain->n110) ? &swapChain->n100 : nullptr;
    pArg2->p18 = sub_00000001433410A0(&swapChain->n130) ? &swapChain->n120 : nullptr;
    return pArg2;
}
