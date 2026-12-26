// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_14371B1D0;
struct Object_14371B1D0
{
    long long _unk0x00[128];
};

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
int sub_0000000143B641BC(void*, int, void*, int);   // 0x0000000143B641BC

// 0x000000014371B1D0
bool sub_000000014371B1D0(int nArg1, void* pArg2, int nArg3)
{
    if (nArg3 > 0)
    {
        ((unsigned char*)pArg2)[0] = 0;
    }
    if (!g_000000014B08610C)
    {
        return false;
    }
    Object_14371B1D0 tLocal4;
    int nLocal1 = sub_0000000143B641BC(g_000000014B086110, nArg1, &tLocal4, 0x400);
    int nLocal3 = WideCharToMultiByte(0xFDE9, 0, &tLocal4, (int)((unsigned long long)(long long)nLocal1 / 2), pArg2, ((int)(nArg3 - 1)), 0, 0);
    ((unsigned char*)pArg2)[nLocal3] = 0;
    return true;
}
