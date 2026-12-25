// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001439578A0(void*, void*, void*, void*, unsigned char);   // 0x00000001439578A0
void* sub_0000000143957DD0(void*);   // 0x0000000143957DD0

// 0x00000001439577C0
void sub_00000001439577C0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    long long nLocal2 = nLocal1 >> 1;
    while (nLocal2 > 0)
    {
        --nLocal2;
        void* pLocal3 = *(void**)sub_0000000143957DD0(&pArg1[nLocal2]);
        sub_00000001439578A0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143957DD0(&pLocal3), nArg3);
    }
}
