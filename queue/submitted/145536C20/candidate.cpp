// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145536C20;
struct Object_145536C20
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    void* p70;                              // 0x70
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000145539030(void*);   // 0x0000000145539030
bool sub_00000001455392A0(void*);   // 0x00000001455392A0
bool sub_0000000145539390(void*);   // 0x0000000145539390
void* sub_0000000145539700(void*);   // 0x0000000145539700

// 0x0000000145536C20
void sub_0000000145536C20(Object_145536C20* pArg1)
{
    if (pArg1->an30[0] & 9)
    {
        if (sub_0000000145539390(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001455392A0(pArg1) && pArg1->p70 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p70);
    }
    sub_0000000145539030(&pArg1->n40);
    sub_0000000145539030(&pArg1->n58);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145539700(pArg1));
}
