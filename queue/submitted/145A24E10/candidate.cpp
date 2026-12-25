// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A24E10;
struct String_1400357E0;
struct Object_145A24E10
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
    int n60;                                // 0x60
    int n64;                                // 0x64
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    char _unk0x78[0x18];
    void* p90;                              // 0x90
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x0000000145A24E10
void* sub_0000000145A24E10(Object_145A24E10* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = sub_000000014035DD10();
    pArg1->p40 = sub_000000014035DD10();
    pArg1->p48 = nullptr;
    pArg1->n60 = 0;
    pArg1->p50 = sub_000000014035DD10();
    pArg1->p58 = sub_000000014035DD10();
    pArg1->p68 = sub_000000014035DD10();
    pArg1->n64 = 0;
    pArg1->p70 = sub_000000014035DD10();
    pArg1->p90 = sub_000000014035DD10();
    return memset(&pArg1->n30, 0, 4);
}
