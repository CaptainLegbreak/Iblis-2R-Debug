// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14559D070;
struct Object_14559D070
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_000000014559C640(void*);   // 0x000000014559C640
bool sub_00000001455A7A10(void*);   // 0x00000001455A7A10
bool sub_00000001455A8550(void*);   // 0x00000001455A8550
void* sub_00000001455A8F30(void*);   // 0x00000001455A8F30

// 0x000000014559D070
void sub_000000014559D070(Object_14559D070* pArg1)
{
    if (pArg1->an30[0] & 0xF)
    {
        pArg1->p38 = nullptr;
        pArg1->n50 = 0;
        if (sub_00000001455A7A10(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_00000001455A8550(pArg1) && pArg1->p48)
            sub_000000014559C640(pArg1->p48);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001455A8F30(pArg1));
}
