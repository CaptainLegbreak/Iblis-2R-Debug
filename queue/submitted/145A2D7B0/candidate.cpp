// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A2D7B0;
struct String_1400357E0;
struct Object_145A2D7B0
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
    int n70;                                // 0x70
    int n74;                                // 0x74
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x0000000145A2D7B0
void* sub_0000000145A2D7B0(Object_145A2D7B0* pArg1)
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
    pArg1->n70 = 0;
    pArg1->n74 = 0;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    return memset(&pArg1->n30, 0, 4);
}
