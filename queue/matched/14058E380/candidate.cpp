// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014058E340(void*, unsigned char);   // 0x000000014058E340
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140590390(void*);   // 0x0000000140590390
void* sub_00000001405903F0(void*);   // 0x00000001405903F0

// 0x000000014058E380
void* sub_000000014058E380(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    sub_0000000140590390(pArg3);
    void* pLocal1 = pArg1;
    sub_000000014058E340(pLocal1, *(unsigned char*)sub_00000001405903F0(pArg4));
    return pArg1;
}
