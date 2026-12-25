// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1454038D0;
struct String_1400357E0;
struct Object_1454038D0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    void* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    char _unk0x62[0x2];
    int n64;                                // 0x64
    void* p68;                              // 0x68
    int n70;                                // 0x70
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x00000001454038D0
void* sub_00000001454038D0(Object_1454038D0* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = sub_000000014035DD10();
    pArg1->n48 = 0;
    pArg1->p40 = sub_000000014035DD10();
    pArg1->n4C = 0;
    pArg1->p50 = sub_000000014035DD10();
    pArg1->n60 = 0;
    pArg1->n58 = 0;
    pArg1->n5C = 0;
    pArg1->n64 = 0;
    pArg1->p68 = sub_000000014035DD10();
    pArg1->n61 = 0;
    pArg1->n70 = 0;
    return memset(&pArg1->n30, 0, 4);
}
