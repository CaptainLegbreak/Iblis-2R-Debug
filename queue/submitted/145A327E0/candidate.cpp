// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A327E0;
struct String_1400357E0;
struct Object_145A327E0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    float f5C;                              // 0x5C
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    float f70;                              // 0x70
    float f74;                              // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    float f8C;                              // 0x8C
    void* p90;                              // 0x90
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x0000000145A327E0
void* sub_0000000145A327E0(Object_145A327E0* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = sub_000000014035DD10();
    pArg1->p40 = sub_000000014035DD10();
    pArg1->p48 = sub_000000014035DD10();
    pArg1->n58 = 0;
    pArg1->p50 = nullptr;
    pArg1->f5C = 0.0f;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->f70 = 0.0f;
    pArg1->f74 = 0.0f;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    pArg1->n80 = 0;
    pArg1->n84 = 0;
    pArg1->n88 = 0;
    pArg1->f8C = 0.0f;
    pArg1->p90 = nullptr;
    pArg1->f98 = 0.0f;
    pArg1->f9C = 0.0f;
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    return memset(&pArg1->n30, 0, 4);
}
