// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A07EE0;
struct Object_145A07EE0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001457A7040(void*);   // 0x00000001457A7040
bool sub_00000001457A7090(void*);   // 0x00000001457A7090
bool sub_0000000145A0E1C0(void*);   // 0x0000000145A0E1C0
bool sub_0000000145A0E210(void*);   // 0x0000000145A0E210
bool sub_0000000145A0E3F0(void*);   // 0x0000000145A0E3F0
bool sub_0000000145A0E440(void*);   // 0x0000000145A0E440
bool sub_0000000145A0E580(void*);   // 0x0000000145A0E580
void* sub_0000000145A10120(void*);   // 0x0000000145A10120

// 0x0000000145A07EE0
void sub_0000000145A07EE0(Object_145A07EE0* pArg1)
{
    if (pArg1->an30[0] & 0x7F)
    {
        if (sub_00000001457A7040(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001457A7090(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_0000000145A0E1C0(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_0000000145A0E210(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
        if (sub_0000000145A0E3F0(pArg1) && pArg1->p58 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p58);
        if (sub_0000000145A0E580(pArg1) && pArg1->p60 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p60);
        if (sub_0000000145A0E440(pArg1) && pArg1->p68 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p68);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A10120(pArg1));
}
