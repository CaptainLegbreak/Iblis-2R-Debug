// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A02080;
struct Object_145A038C0;
struct Object_145A038C0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    Object_145A02080* p58;                  // 0x58
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001457A3470(void*);   // 0x00000001457A3470
bool sub_00000001457A3510(void*);   // 0x00000001457A3510
bool sub_00000001457A37E0(void*);   // 0x00000001457A37E0
bool sub_00000001457F7220(void*);   // 0x00000001457F7220
void sub_0000000145A02080(Object_145A02080*);   // 0x0000000145A02080
void sub_0000000145A02C60(void*);   // 0x0000000145A02C60
bool sub_0000000145A0EA80(void*);   // 0x0000000145A0EA80
void* sub_0000000145A10040(void*);   // 0x0000000145A10040

// 0x0000000145A038C0
void sub_0000000145A038C0(Object_145A038C0* pArg1)
{
    if (pArg1->an30[0] & 0x1F)
    {
        if (sub_00000001457A3470(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001457A3510(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_00000001457A37E0(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_0000000145A0EA80(pArg1) && pArg1->p50)
            sub_0000000145A02C60(pArg1->p50);
        if (sub_00000001457F7220(pArg1) && pArg1->p58)
            sub_0000000145A02080(pArg1->p58);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A10040(pArg1));
}
