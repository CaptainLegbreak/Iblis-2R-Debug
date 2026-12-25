// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145866F20;
struct Object_145866F20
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
bool sub_0000000145868290(void*);   // 0x0000000145868290
bool sub_0000000145868330(void*);   // 0x0000000145868330
bool sub_0000000145868380(void*);   // 0x0000000145868380
bool sub_00000001458683D0(void*);   // 0x00000001458683D0
bool sub_0000000145868420(void*);   // 0x0000000145868420
bool sub_0000000145868470(void*);   // 0x0000000145868470
bool sub_00000001458684C0(void*);   // 0x00000001458684C0
void* sub_0000000145868920(void*);   // 0x0000000145868920

// 0x0000000145866F20
void sub_0000000145866F20(Object_145866F20* pArg1)
{
    if (pArg1->an30[0] & 0xFF)
    {
        if (sub_0000000145868290(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_0000000145868380(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_0000000145868470(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_0000000145868330(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
        if (sub_00000001458683D0(pArg1) && pArg1->p58 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p58);
        pArg1->n70 = 0;
        if (sub_0000000145868420(pArg1) && pArg1->p60 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p60);
        if (sub_00000001458684C0(pArg1) && pArg1->p68 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p68);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145868920(pArg1));
}
