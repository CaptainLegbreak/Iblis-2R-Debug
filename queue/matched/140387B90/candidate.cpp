// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;

void* sub_0000000140336310(void*);   // 0x0000000140336310
void sub_00000001403620E0(LootFilterString*, char const*, unsigned long long);   // 0x00000001403620E0

// 0x0000000140387B90
void* sub_0000000140387B90(LootFilterString* pArg1, void* pArg2)
{
    sub_00000001403620E0(pArg1, (char const*)pArg2, (unsigned long long)sub_0000000140336310(pArg2));
    return pArg1;
}
