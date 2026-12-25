// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E99C0;
struct Object_1437E99C0_1;
struct Object_1437E99C0_2;
struct Object_1437E99C0_3;
struct Object_1437E99C0_4;
struct Object_1437E99C0_4
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    unsigned int n10;                       // 0x10
    char _unk0x14[0x14];
};
struct Object_1437E99C0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x2];
    unsigned short n06;                     // 0x06
    char _unk0x08[0xC];
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    unsigned char an18[1];                  // 0x18
};
struct Object_1437E99C0_2
{
    char _unk0x00[0x210];
};
struct Object_1437E99C0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x3A];
    int n3C;                                // 0x3C
};
struct Object_1437E99C0
{
    char _unk0x00[0x8];
    Object_1437E99C0_1* p08;                // 0x08
    char _unk0x10[0x28];
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
extern "C" __declspec(dllimport) int GetModuleFileNameW(void*, void*, int);
extern "C" __declspec(dllimport) void* GetModuleHandleW(int);
extern "C" __declspec(dllimport) void* VirtualQuery(void*, void*, int);
extern "C" __declspec(dllimport) void WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437E99C0
void sub_00000001437E99C0(long long nArg1, void* pArg2, int nArg3, int* pArg4, int* pArg5)
{
    SStrCopySafe(pArg2, (void*)"<unknown>", (void*)(unsigned long long)(unsigned int)nArg3);
    *pArg5 = 0;
    *pArg4 = 0;
    Object_1437E99C0 tLocal1;
    void* pLocal2 = VirtualQuery((void*)nArg1, &tLocal1, 48);
    if (!pLocal2)
        return;
    Object_1437E99C0_1* pLocal3 = tLocal1.p08;
    if (!pLocal3)
        pLocal3 = (Object_1437E99C0_1*)GetModuleHandleW(0);
    Object_1437E99C0_2 tLocal4;
    if (!GetModuleFileNameW(pLocal3, &tLocal4, 260))
        return;
    if (!pLocal3)
        return;
    Object_1437E99C0_1* pLocal5 = pLocal3;
    if (pLocal5->n00 != 0x5A4D)
        return;
    if (pLocal5->n3C == 0)
        return;
    Object_1437E99C0_3* pLocal6 = (Object_1437E99C0_3*)((long long)pLocal3 + (long long)pLocal5->n3C);
    if (pLocal6->n00 != 0x4550)
        return;
    Object_1437E99C0_4* pLocal7 = (Object_1437E99C0_4*)(&pLocal6->an18[(unsigned long long)(unsigned int)pLocal6->n14]);
    unsigned int nLocal8 = (unsigned int)(nArg1 - (long long)pLocal3);
    for (unsigned int nLocal9 = 0; nLocal9 < pLocal6->n06; ++nLocal9, ++pLocal7)
    {
        unsigned int nLocal10 = pLocal7->n0C;
        unsigned int nLocal11 = nLocal10 + (pLocal7->n10 > pLocal7->n08 ? pLocal7->n10 : pLocal7->n08);
        if (nLocal8 >= nLocal10 && nLocal8 <= nLocal11)
        {
            *pArg4 = nLocal9 + 1;
            *pArg5 = nLocal8 - nLocal10;
            WideCharToMultiByte(0xFDE9, 0, &tLocal4, -1, pArg2, nArg3, nullptr, nullptr);
            break;
        }
    }
}
