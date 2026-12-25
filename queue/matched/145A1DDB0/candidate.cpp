// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A1DDB0;
struct String_1400357E0;
struct Object_145A1DDB0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    char _unk0x68[0x30];
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    char _unk0xA8[0x48];
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x0000000145A1DDB0
void* sub_0000000145A1DDB0(Object_145A1DDB0* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = sub_000000014035DD10();
    pArg1->p40 = sub_000000014035DD10();
    pArg1->p48 = sub_000000014035DD10();
    pArg1->p50 = sub_000000014035DD10();
    pArg1->p58 = nullptr;
    pArg1->nA0 = 0;
    pArg1->p60 = sub_000000014035DD10();
    pArg1->p98 = sub_000000014035DD10();
    pArg1->pF0 = sub_000000014035DD10();
    pArg1->nA4 = 0;
    pArg1->pF8 = sub_000000014035DD10();
    return memset(&pArg1->n30, 0, 4);
}
