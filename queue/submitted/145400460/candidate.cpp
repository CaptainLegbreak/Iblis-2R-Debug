// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145400460;
struct String_1400357E0;
struct Object_145400460
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    char _unk0x48[0x18];
    void* p60;                              // 0x60
    char _unk0x68[0x18];
    int n80;                                // 0x80
    int n84;                                // 0x84
    void* p88;                              // 0x88
    int n90;                                // 0x90
    unsigned char n94;                      // 0x94
    char _unk0x95[0x3];
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x0000000145400460
void* sub_0000000145400460(Object_145400460* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = sub_000000014035DD10();
    pArg1->p40 = sub_000000014035DD10();
    pArg1->p60 = sub_000000014035DD10();
    pArg1->n80 = 0;
    pArg1->n84 = 0;
    pArg1->n90 = 0;
    pArg1->p88 = sub_000000014035DD10();
    pArg1->p98 = sub_000000014035DD10();
    pArg1->n94 = 0;
    pArg1->nA0 = 0;
    return memset(&pArg1->n30, 0, 4);
}
