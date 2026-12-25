// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A07400;
struct String_1400357E0;
struct Object_145A07400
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
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
};

void* sub_000000014035DD10();   // 0x000000014035DD10
String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x0000000145A07400
void* sub_0000000145A07400(Object_145A07400* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = sub_000000014035DD10();
    pArg1->nA0 = 0;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = sub_000000014035DD10();
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    return memset(&pArg1->n30, 0, 4);
}
