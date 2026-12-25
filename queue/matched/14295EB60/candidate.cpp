// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295EB60;
struct Object_14295EB60
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014295EB60
void* sub_000000014295EB60(void* pArg1, Object_14295EB60* pArg2, float fArg3, float fArg4)
{
    sub_00000001403D4670(pArg1, pArg2->f00 * fArg3 - pArg2->f04 * fArg4, pArg2->f00 * fArg4 + pArg2->f04 * fArg3);
    return pArg1;
}
