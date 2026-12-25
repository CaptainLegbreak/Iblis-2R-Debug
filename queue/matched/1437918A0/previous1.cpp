// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437918A0;
struct Object_1437918A0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* _unk0x18[1];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001432C7A90(int);   // 0x00000001432C7A90
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int ReadFile(void*, void*, int, void*, void*);

// 0x00000001437918A0
int sub_00000001437918A0(void** pArg1, void* pArg2, int nArg3, unsigned long long nArg4, int* pArg5)
{
    Object_1437918A0 tLocal1 = {};
    tLocal1.n10 = (int)nArg4;
    tLocal1.n14 = (int)(nArg4 >> 32);
    int nLocal2;
    if (!ReadFile(*pArg1, pArg2, nArg3, &nLocal2, &tLocal1) && GetLastError() != 38)
    {
        *pArg5 = 0;
        int nLocal3 = sub_00000001432C7A90(GetLastError());
        return nLocal3;
    }
    *pArg5 = nLocal2;
    return g_000000014826FEB8;
}
