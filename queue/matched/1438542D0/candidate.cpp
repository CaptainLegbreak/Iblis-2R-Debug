// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001482CE497[];   // 0x00000001482CE497
extern char g_00000001482CE49B[];   // 0x00000001482CE49B
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
bool sub_000000014088ADE0(void*);   // 0x000000014088ADE0
bool sub_00000001419AAEC0(void*, void*);   // 0x00000001419AAEC0
void* sub_00000001438445D0(void*, void*, void*);   // 0x00000001438445D0
void* sub_0000000143858150(void*, void*);   // 0x0000000143858150
bool sub_0000000143941300(void*);   // 0x0000000143941300
void* sub_00000001439413B0(void*);   // 0x00000001439413B0

// 0x00000001438542D0
void* sub_00000001438542D0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014088ADE0(pArg2))
    {
        String_00000001407529B0(pArg1, g_00000001482CE497);
        return pArg1;
    }
    if (sub_0000000143941300(pArg3) && sub_00000001419AAEC0(sub_0000000143858150(sub_00000001439413B0(pArg3), nullptr), pArg2))
    {
        String_00000001407529B0(pArg1, g_00000001482CE49B);
        return pArg1;
    }
    sub_00000001438445D0(pArg1, pArg2, (void*)".");
    return pArg1;
}
