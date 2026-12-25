// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001436C6EA0(void*, int);   // 0x00000001436C6EA0

// 0x0000000145140E40
void* sub_0000000145140E40(void* pArg1)
{
    int nLocal1 = (int)sub_000000014033EFC0(pArg1);
    void* pLocal2 = sub_000000014033DF70(pArg1);
    void* pLocal3 = sub_00000001436C6EA0(pLocal2, nLocal1);
    if (pLocal3)
        return sub_0000000140387B90(pArg1, pLocal3);
}
