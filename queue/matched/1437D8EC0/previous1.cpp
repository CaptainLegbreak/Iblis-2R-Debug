// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D8EC0;
struct Object_1437D8EC0_1;
struct sub_000000014033A950_Object;
struct Object_1437D8EC0_1
{
    char _unk0x00[0x210];
};
struct Object_1437D8EC0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014B087090;   // 0x000000014B087090
extern int g_000000014B087094;   // 0x000000014B087094
extern char g_000000014B0881E0[];   // 0x000000014B0881E0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
int sub_00000001436E9230();   // 0x00000001436E9230
// iblis: differs the result is used here
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void* sub_00000001437D9470(int);   // 0x00000001437D9470
void sub_00000001437D9620();   // 0x00000001437D9620
void* Get();   // 0x00000001437E1C10
extern "C" __declspec(dllimport) int IsWindow(void*);
extern "C" __declspec(dllimport) int IsWindowVisible(void*);
extern "C" __declspec(dllimport) int MessageBoxW(void*, void*, void*, int);
extern "C" __declspec(dllimport) void MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001437D8EC0
int sub_00000001437D8EC0(int nArg1, void* pArg2, long long nArg3, long long nArg4, void* pArg5)
{
    int nLocal1 = sub_00000001436E9230();
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    long long nLocal6;
    int nLocal7;
    if (nLocal1 != 0)
    {
        if (nArg1 != 0)
        {
            void* pLocal8 = sub_00000001437D9470(13);
            nLocal6 = (long long)SStrCopySafe((void*)nArg3, pLocal8, (void*)(nArg4 - nArg3));
            nArg3 = (unsigned long long)(nArg3 + nLocal6) < nArg4 ? nArg3 + nLocal6 : nArg4;
            nLocal5 = 48;
            nLocal4 = 259;
            nLocal3 = 7;
            nLocal7 = 2;
            nLocal2 = 6;
        }
        else
        {
            void* pLocal9 = sub_00000001437D9470(12);
            nLocal6 = (long long)SStrCopySafe((void*)nArg3, pLocal9, (void*)(nArg4 - nArg3));
            nArg3 = (unsigned long long)(nArg3 + nLocal6) < nArg4 ? nArg3 + nLocal6 : nArg4;
            nLocal5 = 16;
            nLocal4 = 260;
            nLocal3 = 7;
            nLocal7 = 0;
            nLocal2 = 6;
        }
    }
    else if (nArg1 != 0)
    {
        void* pLocal10 = sub_00000001437D9470(10);
        nLocal6 = (long long)SStrCopySafe((void*)nArg3, pLocal10, (void*)(nArg4 - nArg3));
        nArg3 = (unsigned long long)(nArg3 + nLocal6) < nArg4 ? nArg3 + nLocal6 : nArg4;
        nLocal5 = 48;
        nLocal4 = 257;
        nLocal3 = 2;
        nLocal7 = 1;
        nLocal2 = 0;
    }
    else
    {
        void* pLocal11 = sub_00000001437D9470(9);
        nLocal6 = (long long)SStrCopySafe((void*)nArg3, pLocal11, (void*)(nArg4 - nArg3));
        nArg3 = (unsigned long long)(nArg3 + nLocal6) < nArg4 ? nArg3 + nLocal6 : nArg4;
        nLocal5 = 16;
        nLocal4 = 0;
        nLocal3 = 1;
        nLocal7 = 0;
        nLocal2 = 0;
    }
    Object_1437D8EC0* pLocal12 = (Object_1437D8EC0*)Get();
    void* pLocal13;
    sub_0000000140339D20(&pLocal13, &pLocal12->n00);
    int nLocal14 = nLocal4 | nLocal5 | 0x52000;
    int nLocal15 = nLocal7 != 0 ? nLocal7 : nLocal3;
    if (!g_000000014B087090)
    {
        void* pLocal16 = nullptr;
        pLocal16 = sub_0000000140340ED0(sub_00000001436F0730());
        if (pLocal16 && (!IsWindow(pLocal16) || !IsWindowVisible(pLocal16)))
            pLocal16 = nullptr;
        MultiByteToWideChar(0xFDE9, 0, pArg2, -1, g_000000014B0881E0, 0x800);
        Object_1437D8EC0_1 tLocal17;
        MultiByteToWideChar(0xFDE9, 0, pArg5, -1, &tLocal17, 260);
        nLocal15 = MessageBoxW(pLocal16, g_000000014B0881E0, &tLocal17, nLocal14);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal13));
    if (nLocal1 == 0 && sub_00000001436E9230())
    {
        sub_00000001437D9620();
        g_000000014B087094 = 0;
        return 1;
    }
    if (nLocal15 == nLocal2)
    {
        sub_00000001437D9620();
        g_000000014B087094 = 0;
        return 1;
    }
    if (nLocal15 == nLocal7)
    {
        g_000000014B087094 = 0;
        return 1;
    }
    return 0;
}
