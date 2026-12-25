// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C3690;
struct Object_1417C3690
{
    void* _unk0x00[3];
};

void* sub_000000014105C390(void*);   // 0x000000014105C390
void sub_0000000141066B20(void*);   // 0x0000000141066B20
void sub_0000000141131BB0(void*, void*);   // 0x0000000141131BB0
void* sub_00000001417A3AF0(void*, void*, void*);   // 0x00000001417A3AF0

// 0x00000001417C3690
void* sub_00000001417C3690(void* pArg1, void* pArg2)
{
    Object_1417C3690 tLocal1;
    void* pLocal2 = sub_00000001417A3AF0(&tLocal1, sub_000000014105C390(pArg2), nullptr);
    sub_0000000141131BB0(pLocal2, pArg1);
    sub_0000000141066B20(&tLocal1);
    return pArg1;
}
