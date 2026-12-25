// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A36AA0;
struct Object_145A36AA0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001457FA3F0(void*);   // 0x00000001457FA3F0
void sub_0000000145A064D0(void*);   // 0x0000000145A064D0
void sub_0000000145A36040(void*);   // 0x0000000145A36040
bool sub_0000000145A38000(void*);   // 0x0000000145A38000
bool sub_0000000145A38050(void*);   // 0x0000000145A38050
bool sub_0000000145A380A0(void*);   // 0x0000000145A380A0
bool sub_0000000145A380F0(void*);   // 0x0000000145A380F0
void* sub_0000000145A38360(void*);   // 0x0000000145A38360

// 0x0000000145A36AA0
void sub_0000000145A36AA0(Object_145A36AA0* pArg1)
{
    if (pArg1->an30[0] & 0x1F)
    {
        if (sub_0000000145A38000(pArg1) && pArg1->p38)
            sub_0000000145A064D0(pArg1->p38);
        if (sub_0000000145A380F0(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_0000000145A380A0(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_00000001457FA3F0(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
        if (sub_0000000145A38050(pArg1) && pArg1->p58)
            sub_0000000145A36040(pArg1->p58);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A38360(pArg1));
}
