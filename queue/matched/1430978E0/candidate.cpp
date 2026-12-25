// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void PushBack(void*, void*);   // 0x0000000140509EB0

// 0x00000001430978E0
void sub_00000001430978E0(void* pArg1, void* pArg2, int nArg3, long long nArg4)
{
    sub_00000001403990B0(pArg2, (void*)((long long)sub_000000014039A0F0(pArg2) + (unsigned long long)(unsigned int)nArg3));
    while ((unsigned int)nArg3-- > 0)
    {
        long long nLocal1 = nArg4;
        ++nArg4;
        PushBack(pArg2, (void*)nLocal1);
    }
}
