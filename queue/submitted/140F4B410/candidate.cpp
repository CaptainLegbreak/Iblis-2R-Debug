// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
int sub_0000000140F4C3E0(void*);   // 0x0000000140F4C3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F4B410
int sub_0000000140F4B410(char* pArg1)
{
    if (pArg1 && pArg1[0] && SStrLen((char const*)pArg1) == 4)
        return sub_0000000140F4C3E0(pArg1);
    return -1;
}
