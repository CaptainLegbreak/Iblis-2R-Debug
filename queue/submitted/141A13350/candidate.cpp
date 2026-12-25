// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014601BA0D[];   // 0x000000014601BA0D
void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920
void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141A13260(void*);   // 0x0000000141A13260

// 0x0000000141A13350
void* sub_0000000141A13350(char* pArg1, void* pArg2)
{
    sub_0000000140387B90(pArg2, g_000000014601BA0D);
    if (pArg1)
    {
        char* pLocal1 = pArg1;
        while (*pLocal1 && !sub_0000000141A13260(pLocal1))
        {
            ++pLocal1;
        }
        return sub_000000014033D920(pArg2, pArg1, (void*)((long long)pLocal1 - (long long)pArg1));
    }
}
