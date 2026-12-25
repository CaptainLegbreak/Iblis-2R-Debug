// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80

// 0x0000000143777530
void* sub_0000000143777530(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg3)
        return sub_0000000143776A30(pArg1, pArg2, (void*)"nullptr");
    sub_0000000143776A30(pArg1, pArg2, (void*)"\"");
    bcStrCat(pArg1, pArg2, pArg3);
    return bcStrCat(pArg1, pArg2, (void*)"\"");
}
