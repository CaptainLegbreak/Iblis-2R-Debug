// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14586BB80;
struct Object_14586BB80
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    int n60;                                // 0x60
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_000000014586D870(void*);   // 0x000000014586D870
bool sub_000000014586DC00(void*);   // 0x000000014586DC00
bool sub_000000014586DD90(void*);   // 0x000000014586DD90
void* sub_000000014586E090(void*);   // 0x000000014586E090

// 0x000000014586BB80
void sub_000000014586BB80(Object_14586BB80* pArg1)
{
    if (pArg1->an30[0] & 7)
    {
        if (sub_000000014586DC00(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_000000014586DD90(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        pArg1->n60 = 0;
    }
    sub_000000014586D870(&pArg1->n48);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_000000014586E090(pArg1));
}
