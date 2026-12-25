// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140A1C7B0(void*, void*, void*);   // 0x0000000140A1C7B0
void* sub_0000000140A1FF70(void*, void*);   // 0x0000000140A1FF70

// 0x0000000140A1D710
void sub_0000000140A1D710(void** pArg1, void* pArg2, void** pArg3)
{
    void* pLocal1 = sub_0000000140A1FF70(pArg2, (void*)"normal");
    if (pLocal1)
    {
        void* pLocal2 = *pArg1;
        pArg3[0] = sub_0000000140A1C7B0(pLocal2, pLocal1, pArg3[0]);
    }
    void* pLocal3 = sub_0000000140A1FF70(pArg2, (void*)"nightmare");
    if (pLocal3)
    {
        void* pLocal4 = *pArg1;
        pArg3[1] = sub_0000000140A1C7B0(pLocal4, pLocal3, pArg3[1]);
    }
    void* pLocal5 = sub_0000000140A1FF70(pArg2, (void*)"hell");
    if (pLocal5)
    {
        void* pLocal6 = *pArg1;
        pArg3[2] = sub_0000000140A1C7B0(pLocal6, pLocal5, pArg3[2]);
    }
}
