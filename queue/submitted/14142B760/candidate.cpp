// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014AAC3110;   // 0x000000014AAC3110
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000141004300();   // 0x0000000141004300
int sub_00000001411352C0();   // 0x00000001411352C0
int sub_000000014142C590(void*, void*, int, int, void*, unsigned char, int);   // 0x000000014142C590
int sub_000000014142D1D0(void*, void*, int, int, void*, unsigned char, int);   // 0x000000014142D1D0
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
int sub_0000000143EA7660(void*, int);   // 0x0000000143EA7660

// 0x000000014142B760
int sub_000000014142B760(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, unsigned char nArg6)
{
    if (!sub_00000001419E3D30(g_000000014AAC3110))
        return 0;
    void* pLocal1 = sub_0000000141004300();
    int nLocal2 = 0;
    if (sub_0000000143EA7660(pArg1, sub_0000000140FFCA80()))
    {
        void* pLocal3 = pArg1;
        if (sub_00000001411352C0())
            nLocal2 = sub_000000014142C590(pLocal1, pLocal3, nArg2, nArg3, pArg4, nArg6, nArg5);
        else
            nLocal2 = sub_000000014142D1D0(pLocal1, pLocal3, nArg2, nArg3, pArg4, nArg6, nArg5);
    }
    return nLocal2;
}
