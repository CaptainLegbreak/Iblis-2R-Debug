// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001431F1A50(void*);   // 0x00000001431F1A50
void* sub_0000000143848650(void*, void*, void*);   // 0x0000000143848650
void* sub_000000014384C510(void*, void*, void*);   // 0x000000014384C510
void* sub_000000014384CDD0(void*);   // 0x000000014384CDD0
void* sub_000000014384D8F0(void*, void*);   // 0x000000014384D8F0

// 0x00000001438508F0
void* sub_00000001438508F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2;
    sub_0000000143848650(pArg2, sub_000000014384C510(pArg1, *(void**)sub_000000014384D8F0(pArg3, &pLocal1), *(void**)sub_000000014384D8F0(pArg4, &pLocal2)), sub_000000014384CDD0(pArg1));
    sub_00000001431F1A50(pArg3);
    sub_00000001431F1A50(pArg4);
    return pArg2;
}
