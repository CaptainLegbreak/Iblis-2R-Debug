// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001408848A0(void*);   // 0x00000001408848A0
void* sub_00000001419AC070(void*, void*, void*);   // 0x00000001419AC070
void* sub_00000001419ACE10(void*);   // 0x00000001419ACE10

// 0x00000001419AF700
void* sub_00000001419AF700(void* pArg1, void* pArg2, long long nArg3, void* pArg4)
{
    long long nLocal1 = (long long)sub_00000001419ACE10(&pArg1);
    long long nLocal2 = (long long)sub_00000001419ACE10(&pArg2);
    sub_00000001419AC070((void*)nLocal1, (void*)nLocal2, sub_00000001408848A0((void*)nArg3));
    nArg3 += nLocal2 - nLocal1;
    return (void*)nArg3;
}
