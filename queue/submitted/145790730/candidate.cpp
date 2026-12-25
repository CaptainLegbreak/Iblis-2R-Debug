// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_0000000143E30C90(void*, void*, void*);   // 0x0000000143E30C90

// 0x0000000145790730
void* sub_0000000145790730(void* pArg1, void* pArg2, void** pArg3)
{
    void* pLocal1 = sub_0000000143E30C90(pArg2, *pArg3, nullptr);
    if (pLocal1 != (void*)-1)
    {
        sub_000000014039A230(pArg2, pArg1, pLocal1, (void*)-1);
        return pArg1;
    }
    InlineString16(pArg1);
    return pArg1;
}
