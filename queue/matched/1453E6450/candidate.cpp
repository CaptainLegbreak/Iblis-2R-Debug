// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453E6450;
struct String_1400357E0;
struct Object_1453E6450
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    void* p58;                              // 0x58
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x1B];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x00000001453E6450
void* sub_00000001453E6450(Object_1453E6450* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = sub_000000014035DD10();
    pArg1->p40 = nullptr;
    pArg1->n50 = 0;
    pArg1->p48 = sub_000000014035DD10();
    pArg1->p58 = sub_000000014035DD10();
    pArg1->n54 = 0;
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    pArg1->p80 = sub_000000014035DD10();
    pArg1->p88 = sub_000000014035DD10();
    pArg1->p90 = sub_000000014035DD10();
    pArg1->p98 = sub_000000014035DD10();
    return memset(&pArg1->n30, 0, 4);
}
