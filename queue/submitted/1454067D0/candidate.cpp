// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1454067D0;
struct String_1400357E0;
struct Object_1454067D0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    int n70;                                // 0x70
    int n74;                                // 0x74
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x00000001454067D0
void* sub_00000001454067D0(Object_1454067D0* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    pArg1->p48 = sub_000000014035DD10();
    pArg1->p50 = sub_000000014035DD10();
    pArg1->p58 = sub_000000014035DD10();
    pArg1->p60 = sub_000000014035DD10();
    pArg1->n70 = 0;
    pArg1->p68 = nullptr;
    pArg1->n74 = 0;
    pArg1->p78 = nullptr;
    pArg1->n80 = 0;
    return memset(&pArg1->n30, 0, 4);
}
