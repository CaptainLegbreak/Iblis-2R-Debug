// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A28340;
struct Object_145A28340
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_0000000145A297B0(void*);   // 0x0000000145A297B0
bool sub_0000000145A29800(void*);   // 0x0000000145A29800
bool sub_0000000145A298A0(void*);   // 0x0000000145A298A0
bool sub_0000000145A29940(void*);   // 0x0000000145A29940
bool sub_0000000145A299E0(void*);   // 0x0000000145A299E0
void* sub_0000000145A29D90(void*);   // 0x0000000145A29D90

// 0x0000000145A28340
void sub_0000000145A28340(Object_145A28340* pArg1)
{
    if (pArg1->an30[0] & 0xFF)
    {
        do
        {
            long long nLocal1 = 88;
            long long nLocal2 = 92 - nLocal1 + 4;
            memset(&pArg1->n58, 0, nLocal2);
        } while (0);
        if (sub_0000000145A29940(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_0000000145A297B0(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_0000000145A29800(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_0000000145A298A0(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
        if (sub_0000000145A299E0(pArg1) && pArg1->p60 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p60);
        pArg1->p68 = nullptr;
    }
    pArg1->p70 = nullptr;
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A29D90(pArg1));
}
