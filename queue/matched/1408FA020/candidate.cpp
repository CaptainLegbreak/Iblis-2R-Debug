// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C2A30;

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001403C2A30(Object_1403C2A30*);   // 0x00000001403C2A30
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0

// 0x00000001408FA020
void* sub_00000001408FA020(Object_1403C2A30* pArg1, void* pArg2)
{
    if ((unsigned long long)((long long)sub_0000000140363840(pArg1) + (long long)sub_0000000140363840(pArg2)) > (unsigned long long)sub_00000001403C2A30(pArg1))
    {
        sub_00000001408F9CA0(pArg1);
        sub_00000001403965F0(pArg1);
        return sub_000000014033D8E0(pArg1, sub_000000014033DC20(pArg2));
    }
    return sub_000000014033DA40(pArg1, (void*)"\n%s", sub_000000014033DC20(pArg2));
}
