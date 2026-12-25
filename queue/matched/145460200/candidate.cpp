// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145460200;
struct Object_145460200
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
void sub_000000014162D660(void*);   // 0x000000014162D660
bool sub_0000000145468340(void*);   // 0x0000000145468340
bool sub_00000001454684D0(void*);   // 0x00000001454684D0
void* sub_0000000145468B40(void*);   // 0x0000000145468B40

// 0x0000000145460200
void sub_0000000145460200(Object_145460200* pArg1)
{
    if (pArg1->an30[0] & 0xB)
    {
        if (sub_00000001454684D0(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_0000000145468340(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        pArg1->n60 = 0;
    }
    sub_000000014162D660(&pArg1->n48);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145468B40(pArg1));
}
