// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970

// 0x0000000145312670
unsigned char sub_0000000145312670(void* pArg1)
{
    if (sub_00000001403975D0(pArg1))
        return 1;
    if (*(char*)sub_0000000140691970(pArg1, nullptr) == 47 || *(char*)sub_0000000140691970(pArg1, nullptr) == 92)
        return 1;
    if (sub_000000014033EFC0(pArg1) > (void*)1 && *(char*)sub_0000000140691970(pArg1, nullptr) && *(char*)sub_0000000140691970(pArg1, (void*)1) == 58)
        return 1;
    return 0;
}
