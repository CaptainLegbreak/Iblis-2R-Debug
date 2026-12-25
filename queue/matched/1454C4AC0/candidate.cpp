// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1454C4AC0;
struct String_1400357E0;
struct Object_1454C4AC0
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
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    unsigned char n5D;                      // 0x5D
    unsigned char n5E;                      // 0x5E
    char _unk0x5F[0x1];
    void* p60;                              // 0x60
    int n68;                                // 0x68
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x00000001454C4AC0
void* sub_00000001454C4AC0(Object_1454C4AC0* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = sub_000000014035DD10();
    pArg1->p48 = sub_000000014035DD10();
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->n5C = 0;
    pArg1->n58 = 0;
    pArg1->n5D = 0;
    pArg1->n68 = 0;
    pArg1->n5E = 0;
    pArg1->p60 = sub_000000014035DD10();
    return memset(&pArg1->n30, 0, 4);
}
