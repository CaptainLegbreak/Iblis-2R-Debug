// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B89BC99[];   // 0x000000014B89BC99
extern char g_000000014B89BCA0[];   // 0x000000014B89BCA0
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
bool sub_0000000145126560();   // 0x0000000145126560
int sub_000000014512D780(void*);   // 0x000000014512D780

// 0x00000001451276A0
bool sub_00000001451276A0(unsigned int nArg1)
{
    if (sub_0000000145126560())
        return (int)nArg1 >= *(int*)sub_000000014511BE10(g_000000014B89BCA0);
    return nArg1 >= sub_000000014512D780(g_000000014B89BC99);
}
