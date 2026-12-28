// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143828710;
struct Object_1438287C0;
struct Object_1438287C0_1;
struct Object_1438287C0_2;
struct Object_1438287C0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x37];
    int n50;                                // 0x50
};
struct Object_1438287C0_1
{
    char _unk0x00[0x28];
    unsigned short an28[1];                 // 0x28
    char _unk0x2A[0x12];
    int n3C;                                // 0x3C
};
struct Object_1438287C0
{
    Object_1438287C0_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x218];
    int n224;                               // 0x224
    int n228;                               // 0x228
};

bool CheckDosHeader(unsigned short*);   // 0x00000001438282E0
bool CheckNtHeaders(void*);   // 0x0000000143828310
// iblis: differs this caller does not show the class behind the pointer
bool GetDebugDirectoryRVA(void*, int*, unsigned int*);   // 0x0000000143828350
unsigned char GetFirstDebugInfo(long long, Object_143828710*, int, void*);   // 0x0000000143828710

// 0x00000001438287C0
bool GetModuleDebugInfo(Object_1438287C0_1* pArg1, Object_1438287C0* pArg2)
{
    pArg2->p00 = pArg1;
    Object_1438287C0_1* pLocal1 = pArg1;
    if (!CheckDosHeader((unsigned short*)pLocal1))
        return false;
    Object_1438287C0_2* pLocal2 = (Object_1438287C0_2*)((long long)pLocal1 + (long long)pLocal1->n3C);
    if (!CheckNtHeaders(pLocal2))
        return false;
    pArg2->n08 = pLocal2->n50;
    pArg2->n224 = pLocal2->n08;
    if (pLocal1->an28[8] == 0xB74F && pLocal1->an28[9] == 0x2D98)
    {
        pArg2->n228 = (pLocal1->an28[7] << 16) + pLocal1->an28[6];
        if (pArg2->n228 != 0)
            pArg2->n228 *= -37063237;
    }
    unsigned int nLocal3 = 0;
    unsigned int nLocal4 = 0;
    if (GetDebugDirectoryRVA(&pLocal2->n18, (int*)(&nLocal3), &nLocal4) && nLocal3 != 0 && nLocal4 != 0)
    {
        Object_143828710* pLocal5 = (Object_143828710*)((long long)pArg1 + (unsigned long long)nLocal3);
        if ((unsigned long long)nLocal4 >= 28)
            GetFirstDebugInfo((long long)pArg1, pLocal5, nLocal4, pArg2);
    }
    return true;
}
