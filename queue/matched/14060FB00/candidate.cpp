// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140614140(void*);   // 0x0000000140614140

// 0x000000014060FB00
void* sub_000000014060FB00(int* pArg1)
{
    int* pLocal1 = pArg1;
    if (*pLocal1 == 1)
    {
        int nLocal2 = sub_0000000140614140(pArg1);
        if (nLocal2 != -1)
            return sub_000000014039C750(nLocal2, 0);
    }
    return nullptr;
}
