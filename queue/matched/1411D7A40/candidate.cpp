// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001411C2290(void*, void*, void*);   // 0x00000001411C2290
void* sub_00000001411D0FC0(void*);   // 0x00000001411D0FC0
void* sub_00000001411D6060(void*);   // 0x00000001411D6060

// 0x00000001411D7A40
void* sub_00000001411D7A40(void* pArg1, void* pArg2, long long nArg3, void* pArg4)
{
    long long nLocal1 = (long long)sub_00000001411D0FC0(&pArg1);
    long long nLocal2 = (long long)sub_00000001411D0FC0(&pArg2);
    sub_00000001411C2290((void*)nLocal1, (void*)nLocal2, sub_00000001411D6060((void*)nArg3));
    return (void*)(nArg3 + (nLocal2 - nLocal1));
}
