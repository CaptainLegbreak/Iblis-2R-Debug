// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A02080;
struct Object_145A02080
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000145A02C60(void*);   // 0x0000000145A02C60
bool sub_0000000145A0E620(void*);   // 0x0000000145A0E620
bool sub_0000000145A0EA30(void*);   // 0x0000000145A0EA30
bool sub_0000000145A0EAD0(void*);   // 0x0000000145A0EAD0
void* sub_0000000145A10060(void*);   // 0x0000000145A10060

// 0x0000000145A02080
void sub_0000000145A02080(Object_145A02080* pArg1)
{
    if (pArg1->an30[0] & 7)
    {
        if (sub_0000000145A0E620(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_0000000145A0EA30(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_0000000145A0EAD0(pArg1) && pArg1->p48)
            sub_0000000145A02C60(pArg1->p48);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A10060(pArg1));
}
