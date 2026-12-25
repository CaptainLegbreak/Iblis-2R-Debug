// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E7220;
struct Object_1415E7220
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x422];
    unsigned char n45A;                     // 0x45A
};

void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_0000000140727820(void*);   // 0x0000000140727820

// 0x00000001415E7220
void* sub_00000001415E7220(Object_1415E7220* pArg1, void* pArg2, void* pArg3)
{
    if (0)
        sub_0000000140727820(&pArg3);
    if (pArg1->n45A && pArg1->p30)
    {
        void* pLocal1 = pArg1->p30;
        sub_000000014069E3F0(pLocal1, pArg2);
        return pArg2;
    }
    sub_000000014069E3F0(pArg1, pArg2);
    return pArg2;
}
