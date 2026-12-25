// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14540BD50;
struct String_1400357E0;
struct Object_14540BD50
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    char _unk0x60[0x18];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x000000014540BD50
void* sub_000000014540BD50(Object_14540BD50* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    pArg1->n50 = 0;
    pArg1->p48 = sub_000000014035DD10();
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    pArg1->n5C = 0;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    return memset(&pArg1->n30, 0, 4);
}
