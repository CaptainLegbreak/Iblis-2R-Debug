// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453E9BB0;
struct String_1400357E0;
struct Object_1453E9BB0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    char _unk0x38[0x18];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x00000001453E9BB0
void* sub_00000001453E9BB0(Object_1453E9BB0* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p50 = sub_000000014035DD10();
    pArg1->n68 = 0;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->n6C = 0;
    pArg1->p78 = sub_000000014035DD10();
    pArg1->n80 = 0;
    pArg1->n84 = 0;
    return memset(&pArg1->n30, 0, 4);
}
