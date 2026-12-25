// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001434FA420(void*, void*);   // 0x00000001434FA420
void* sub_00000001434FA4E0(void*, void*);   // 0x00000001434FA4E0
bool sub_00000001434FBE70(void*, void*, int);   // 0x00000001434FBE70

// 0x00000001434FA6B0
void* sub_00000001434FA6B0(void** pArg1, void** pArg2, int* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        void** pLocal1 = pArg1;
        sub_00000001434FA420(&pLocal1, (void*)((long long)sub_00000001434FA4E0(pArg1, pArg2) / 2));
        if (sub_00000001434FBE70(&nArg4, *pLocal1, *pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
