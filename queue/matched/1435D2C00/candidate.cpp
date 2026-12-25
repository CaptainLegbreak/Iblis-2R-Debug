// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435D2C00;
struct Object_1435D2C00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x10];
    unsigned char n64;                      // 0x64
};

// 0x00000001435D2C00
void* sub_00000001435D2C00(Object_1435D2C00* pArg1, void* pArg2, int nArg3, long long nArg4, unsigned char nArg5, void* pArg6, void* pArg7)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n10 = nArg4;
    pArg1->n18 = nArg4 + strlen((const char*)nArg4);
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n3C = 6;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n50 = 0;
    pArg1->n64 = nArg5;
    return pArg1;
}
