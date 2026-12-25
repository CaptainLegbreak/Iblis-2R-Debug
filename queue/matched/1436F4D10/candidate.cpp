// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F4D10
void sub_00000001436F4D10(void* pArg1, void* pArg2, long long nArg3)
{
    int nLocal1 = 0;
    if (nArg3 & 0x80)
        nLocal1 |= 1;
    if (nArg3 & 8)
        nLocal1 |= 2;
    if (nArg3 & 0x800)
        nLocal1 |= 4;
    void* pLocal2 = (void*)(long long)nLocal1;
    sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 3, (void*)2, nullptr, pLocal2, nullptr);
}
