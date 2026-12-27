// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C1900;
struct Object_1433C1900_1;
struct Object_1433C1900_2;
struct Object_1433C1900_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1433C1900_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x38];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    void* p118;                             // 0x118
};
struct Object_1433C1900
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x60];
    unsigned int nA8;                       // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xC7];
};

extern "C" __declspec(dllimport) void WaitForSingleObjectEx(void*, int, int);

// 0x00000001433C1900
void* sub_00000001433C1900(void* pArg1, Object_1433C1900_2* pArg2, Object_1433C1900* swapChain_)
{
    Object_1433C1900* pLocal1 = swapChain_;
    if (pLocal1->p40)
        WaitForSingleObjectEx(pLocal1->p40, 1000, 1);
    Object_1433C1900_1* buffer = (Object_1433C1900_1*)(&pLocal1[(unsigned long long)pLocal1->nA8].nB0);
    pArg2->p00 = &buffer->n00;
    pArg2->p08 = &buffer->n70;
    pArg2->p10 = !buffer->pC0 ? nullptr : &buffer->nB0;
    pArg2->p18 = !buffer->p118 ? nullptr : &buffer->n100;
    return pArg2;
}
