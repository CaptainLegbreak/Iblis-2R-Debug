// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F4D10
void sub_00000001436F4D10(void* window, void* pArg2, long long lparam)
{
    int param = 0;
    if (lparam & 0x80)
        param |= 1;
    if (lparam & 8)
        param |= 2;
    if (lparam & 0x800)
        param |= 4;
    void* pLocal2 = (void*)(long long)param;
    sub_00000001436F0FF0(sub_00000001436FE890(window), 3, (void*)2, nullptr, pLocal2, nullptr);
}
