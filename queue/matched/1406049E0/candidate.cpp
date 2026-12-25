// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void sub_00000001406058F0(void*);   // 0x00000001406058F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014060ADA0(void*, void*, void*);   // 0x000000014060ADA0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840

// 0x00000001406049E0
void* sub_00000001406049E0()
{
    void* pLocal1 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal2 = sub_000000014060E560(g_0000000149E81B58);
    return sub_000000014060ADA0(pLocal2, pLocal1, (void*)sub_00000001406058F0);
}
