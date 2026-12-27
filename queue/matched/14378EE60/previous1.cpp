// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* bcGetExtension(char*);   // 0x000000014378ED70
void* sub_000000014378F1A0(void*, void*, void*, void*, void*);   // 0x000000014378F1A0

// 0x000000014378EE60
void* sub_000000014378EE60(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = bcGetExtension((char*)pArg3);
    return sub_000000014378F1A0(pArg1, pArg2, pArg3, (void*)((char*)pLocal1 - (char*)pArg3), pArg4);
}
