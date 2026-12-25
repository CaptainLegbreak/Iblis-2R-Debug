// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145875E20;
struct Object_145875E20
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
bool sub_0000000145876F10(void*);   // 0x0000000145876F10
bool sub_0000000145876FB0(void*);   // 0x0000000145876FB0
bool sub_0000000145877000(void*);   // 0x0000000145877000
bool sub_0000000145877050(void*);   // 0x0000000145877050
void* sub_0000000145877370(void*);   // 0x0000000145877370

// 0x0000000145875E20
void sub_0000000145875E20(Object_145875E20* pArg1)
{
    if (pArg1->an30[0] & 0x7F)
    {
        do
        {
            long long nLocal1 = 88;
            long long nLocal2 = 96 - nLocal1 + 8;
            memset(&pArg1->n58, 0, nLocal2);
        } while (0);
        if (sub_0000000145877050(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_0000000145877000(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_0000000145876FB0(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_0000000145876F10(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145877370(pArg1));
}
