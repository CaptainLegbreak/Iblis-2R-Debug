// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1458621F0;
struct Object_1458621F0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    int n68;                                // 0x68
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_000000014162D660(void*);   // 0x000000014162D660
bool sub_0000000145863020(void*);   // 0x0000000145863020
bool sub_00000001458630C0(void*);   // 0x00000001458630C0
bool sub_0000000145863110(void*);   // 0x0000000145863110
void* sub_00000001458633E0(void*);   // 0x00000001458633E0

// 0x00000001458621F0
void sub_00000001458621F0(Object_1458621F0* pArg1)
{
    if (pArg1->an30[0] & 0xF)
    {
        if (sub_0000000145863110(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_0000000145863020(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_00000001458630C0(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        pArg1->n68 = 0;
    }
    sub_000000014162D660(&pArg1->n50);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001458633E0(pArg1));
}
