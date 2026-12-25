// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DC080;
struct Object_1403DC080
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D5900(void*, void*);   // 0x00000001403D5900
void* sub_00000001403E5750(void*);   // 0x00000001403E5750

// 0x00000001403DC080
void* sub_00000001403DC080(Object_1403DC080* pArg1, void* pArg2)
{
    if (pArg2 >= sub_00000001403E5750(&pArg1->n90))
        return gszEmptyAssertText;
    void* pLocal1 = &pArg1->n90;
    return sub_000000014033DC20(sub_00000001403D5900(pLocal1, pArg2));
}
