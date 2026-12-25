// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short, void*);
extern "C" __declspec(dllimport) void __stdcall WSACleanup();
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall QueryPerformanceFrequency(void*);
struct Object_14369A370;
struct Object_14369A370
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x19E];
};

extern char g_0000000149ADDFD8[];   // 0x0000000149ADDFD8
extern char g_0000000149ADDFE8[];   // 0x0000000149ADDFE8
extern void* g_000000014B07C068;   // 0x000000014B07C068
extern void* g_000000014B07C070;   // 0x000000014B07C070
extern unsigned char g_000000014B8A1851;   // 0x000000014B8A1851
extern long long g_000000014B8A1860;   // 0x000000014B8A1860
void* sub_000000014369A550(void*);   // 0x000000014369A550
bool sub_00000001436D3C10(int, int, int, int);   // 0x00000001436D3C10
int sub_00000001436D5CB0();   // 0x00000001436D5CB0

// 0x000000014369A370
int sub_000000014369A370(int nArg1)
{
    if (nArg1 & 2)
    {
        unsigned short nLocal1 = 514;
        Object_14369A370 tLocal3;
        int nLocal2 = WSAStartup(nLocal1, &tLocal3);
        if (nLocal2)
        {
            return 2;
        }
        if ((unsigned char)((unsigned long long)(unsigned int)tLocal3.n00 & 255) != (unsigned char)((unsigned long long)(unsigned int)nLocal1 & 255) || (unsigned char)((unsigned long long)(unsigned int)tLocal3.n00 >> 8 & 255) != (unsigned char)((unsigned long long)(unsigned int)nLocal1 >> 8 & 255))
        {
            WSACleanup();
            return 2;
        }
    }
    int nLocal4 = sub_00000001436D5CB0();
    if (nLocal4)
    {
        return nLocal4;
    }
    g_000000014B07C070 = sub_000000014369A550(g_0000000149ADDFD8);
    if (g_000000014B07C070)
    {
        void* pLocal5 = GetProcAddress(g_000000014B07C070, g_0000000149ADDFE8);
        if (pLocal5)
        {
            g_000000014B07C068 = pLocal5;
        }
    }
    if (sub_00000001436D3C10(6, 0, 2, 3))
    {
        g_000000014B8A1851 = 1;
    }
    else
    {
        g_000000014B8A1851 = 0;
    }
    QueryPerformanceFrequency(&g_000000014B8A1860);
    return 0;
}
