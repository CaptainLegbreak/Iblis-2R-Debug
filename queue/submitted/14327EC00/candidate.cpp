// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014818D990[];   // 0x000000014818D990
void* sub_000000014327DC60(void*, void*);   // 0x000000014327DC60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001432806B0(void*);   // 0x00000001432806B0

// 0x000000014327EC00
void* sub_000000014327EC00(void** pArg1, void* device)
{
    sub_000000014327DC60(pArg1, sub_00000001432806B0(device));
    *pArg1 = g_000000014818D990;
    return pArg1;
}
