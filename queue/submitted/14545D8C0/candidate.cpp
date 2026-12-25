// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14545D8C0;
struct Object_14545D8C0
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
bool sub_0000000145468250(void*);   // 0x0000000145468250
bool sub_0000000145468390(void*);   // 0x0000000145468390
void* sub_0000000145468B00(void*);   // 0x0000000145468B00

// 0x000000014545D8C0
void sub_000000014545D8C0(Object_14545D8C0* pArg1)
{
    if (pArg1->an30[0] & 7)
    {
        pArg1->p38 = nullptr;
        if (sub_0000000145468250(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_0000000145468390(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145468B00(pArg1));
}
