// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403DDAB0(void*, void*);   // 0x00000001403DDAB0
void* sub_00000001403DE800(void*, void*);   // 0x00000001403DE800
void* sub_00000001403E4AD0(void*, void*);   // 0x00000001403E4AD0

// 0x00000001403E1B40
unsigned char sub_00000001403E1B40(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    long long nLocal2 = (long long)sub_00000001403DE800(pLocal1, (void*)21);
    long long nLocal3 = (long long)sub_00000001403E4AD0(pArg2, (void*)nLocal2);
    void* pLocal4 = *pArg1;
    sub_00000001403DDAB0(pLocal4, (void*)(21 - (nLocal3 - nLocal2)));
    return 1;
}
