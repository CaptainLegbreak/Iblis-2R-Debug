// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140F0A2A0(void*, void*, void*, void*, unsigned char);   // 0x0000000140F0A2A0
void* sub_0000000140F0AE90(void*);   // 0x0000000140F0AE90

// 0x0000000140F0ADB0
void sub_0000000140F0ADB0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 - 2) / 2;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_0000000140F0AE90(&pArg1[nLocal2]);
        sub_0000000140F0A2A0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140F0AE90(&pLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
