// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14586E940;
struct Object_14586E940
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_000000014586F8E0(void*);   // 0x000000014586F8E0
bool sub_000000014586F930(void*);   // 0x000000014586F930
bool sub_000000014586F980(void*);   // 0x000000014586F980
bool sub_000000014586FA70(void*);   // 0x000000014586FA70
void* sub_000000014586FD00(void*);   // 0x000000014586FD00

// 0x000000014586E940
void sub_000000014586E940(Object_14586E940* pArg1)
{
    if (pArg1->an30[0] & 0x3F)
    {
        do
        {
            long long nLocal1 = 88;
            long long nLocal2 = 92 - nLocal1 + 4;
            memset(&pArg1->n58, 0, nLocal2);
        } while (0);
        if (sub_000000014586F930(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_000000014586FA70(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_000000014586F8E0(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_000000014586F980(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_000000014586FD00(pArg1));
}
