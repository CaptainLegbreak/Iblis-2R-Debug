// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453ED490;
struct Object_1453ED490
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_000000014162D660(void*);   // 0x000000014162D660
bool sub_00000001453F7EA0(void*);   // 0x00000001453F7EA0
bool sub_00000001453F7F40(void*);   // 0x00000001453F7F40
void* sub_00000001453F9050(void*);   // 0x00000001453F9050

// 0x00000001453ED490
void sub_00000001453ED490(Object_1453ED490* pArg1)
{
    if (pArg1->an30[0] & 6)
    {
        if (sub_00000001453F7EA0(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
        if (sub_00000001453F7F40(pArg1) && pArg1->p58 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p58);
    }
    sub_000000014162D660(&pArg1->n38);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453F9050(pArg1));
}
