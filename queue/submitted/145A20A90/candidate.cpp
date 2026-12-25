// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A20A90;
struct Object_145A20A90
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
    int n70;                                // 0x70
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_0000000145A21F70(void*);   // 0x0000000145A21F70
bool sub_0000000145A21FC0(void*);   // 0x0000000145A21FC0
bool sub_0000000145A22010(void*);   // 0x0000000145A22010
bool sub_0000000145A22060(void*);   // 0x0000000145A22060
bool sub_0000000145A22100(void*);   // 0x0000000145A22100
bool sub_0000000145A22150(void*);   // 0x0000000145A22150
void* sub_0000000145A22520(void*);   // 0x0000000145A22520

// 0x0000000145A20A90
void sub_0000000145A20A90(Object_145A20A90* pArg1)
{
    if (pArg1->an30[0] & 0xFF)
    {
        if (sub_0000000145A21FC0(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_0000000145A22060(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        pArg1->p48 = nullptr;
        if (sub_0000000145A22100(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
        if (sub_0000000145A22010(pArg1) && pArg1->p58 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p58);
        if (sub_0000000145A22150(pArg1) && pArg1->p60 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p60);
        if (sub_0000000145A21F70(pArg1) && pArg1->p68 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p68);
        pArg1->n70 = 0;
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A22520(pArg1));
}
