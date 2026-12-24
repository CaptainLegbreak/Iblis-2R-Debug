// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001410531D0(void*);   // 0x00000001410531D0
void* sub_000000014107A6E0(void*, int);   // 0x000000014107A6E0

// 0x000000014105E7A0
void* sub_000000014105E7A0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001410531D0(pArg1);
    return sub_000000014068A150(pLocal1, nArg2) ? sub_000000014107A6E0(pLocal1, nArg2) : nullptr;
}
