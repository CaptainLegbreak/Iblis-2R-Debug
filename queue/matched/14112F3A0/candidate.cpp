// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014110F950(void*);   // 0x000000014110F950
void* sub_000000014112F310(void*);   // 0x000000014112F310

// 0x000000014112F3A0
void* sub_000000014112F3A0(void** pArg1)
{
    return sub_000000014110F950(pArg1) ? sub_000000014112F310(*pArg1) : nullptr;
}
