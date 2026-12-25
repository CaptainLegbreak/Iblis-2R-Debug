// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D1C80;
struct Object_1437D1C80
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001432C7A90(int);   // 0x00000001432C7A90
int sub_00000001437C57A0(int);   // 0x00000001437C57A0
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int VirtualProtect(void*, void*, int, void*);

// 0x00000001437D1C80
int sub_00000001437D1C80(Object_1437D1C80* pArg1, int nArg2)
{
    if (pArg1->n00 == 0)
    {
        int nLocal1 = sub_00000001437C57A0(2);
        return nLocal1;
    }
    long long nLocal2 = pArg1->n00 - pArg1->n10;
    long long nLocal3 = pArg1->n08 + pArg1->n10;
    int nLocal4 = nArg2 == 0 ? 2 : 4;
    int nLocal5;
    if (!VirtualProtect((void*)nLocal2, (void*)nLocal3, nLocal4, &nLocal5))
    {
        int nLocal6 = sub_00000001432C7A90(GetLastError());
        return nLocal6;
    }
    return g_000000014826FEB8;
}
