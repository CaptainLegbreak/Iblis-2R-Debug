// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014AAC3110;   // 0x000000014AAC3110
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000141004300();   // 0x0000000141004300
void sub_00000001410088F0(unsigned char);   // 0x00000001410088F0
int sub_00000001411352C0();   // 0x00000001411352C0
int sub_000000014142C590(void*, void*, int, int, void*, unsigned char, int);   // 0x000000014142C590
int sub_000000014142D1D0(void*, void*, int, int, void*, unsigned char, int);   // 0x000000014142D1D0
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
int sub_0000000143EA7660(void*, int);   // 0x0000000143EA7660

// 0x000000014142B650
int sub_000000014142B650(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    if (!sub_00000001419E3D30(g_000000014AAC3110))
        return 0;
    unsigned char nLocal1 = 255;
    void* pLocal2 = sub_0000000141004300();
    int nLocal3 = 0;
    if (sub_0000000143EA7660(pArg1, sub_0000000140FFCA80()))
    {
        void* pLocal4 = pArg1;
        sub_00000001410088F0(0);
        if (sub_00000001411352C0())
            nLocal3 = sub_000000014142C590(pLocal2, pLocal4, nArg2, nArg3, pArg4, nLocal1, nArg5);
        else
            nLocal3 = sub_000000014142D1D0(pLocal2, pLocal4, nArg2, nArg3, pArg4, 255, nArg5);
    }
    return nLocal3;
}
