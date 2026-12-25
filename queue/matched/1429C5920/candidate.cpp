// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C5920;
struct Object_1429C5920
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
    char _unk0x18[0x8];
    float f20;                              // 0x20
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
float sub_000000014298CED0(void*);   // 0x000000014298CED0

// 0x00000001429C5920
void* sub_00000001429C5920(Object_1429C5920* pArg1, void* pArg2)
{
    float fLocal1 = pArg1->f14 + sub_000000014298CED0(pArg1);
    float fLocal2 = pArg1->f10 + pArg1->f20;
    void* pLocal3;
    sub_000000014298B1B0(pArg2, &pArg1->f10, sub_00000001403D4670(&pLocal3, fLocal2, fLocal1));
    return pArg2;
}
