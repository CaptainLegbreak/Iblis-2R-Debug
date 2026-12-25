// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall PeekMessageW(void*, void*, int, int, int);
extern "C" __declspec(dllimport) void __stdcall TranslateMessage(void*);
extern "C" __declspec(dllimport) void __stdcall DispatchMessageW(void*);
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);
struct ClassMap;
struct Object_1436F3790;
struct Object_1436F3790_1;
struct Object_1436F3790_2;
struct Object_1436F3790_3;
struct Object_1436F3790_4;
struct Object_1436F3790
{
    void* _unk0x00[2];
};
struct Object_1436F3790_1
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    int _unk0x14;
    void* _unk0x18[3];
};
struct Object_1436F3790_2
{
    void* _unk0x00[2];
};
struct Object_1436F3790_3
{
    void* _unk0x00[2];
};
struct Object_1436F3790_4
{
    void* _unk0x00[2];
};

extern char g_0000000148249AA8[];   // 0x0000000148249AA8
extern char g_0000000148249AD0[];   // 0x0000000148249AD0
extern char g_0000000148249AF8[];   // 0x0000000148249AF8
extern char g_0000000149AE62F0[];   // 0x0000000149AE62F0
extern char g_000000014B085BE8[];   // 0x000000014B085BE8
extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FB0D0(void*, void*, void*);   // 0x00000001436FB0D0
bool sub_00000001436FC710(void*, void*);   // 0x00000001436FC710
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
void sub_00000001436FFF50(void*);   // 0x00000001436FFF50

// 0x00000001436F3790
bool ProcessEvents(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    int nLocal3 = 0;
    do
    {
        Object_1436F3790 tLocal4;
        tracy::ZoneScoped(&tLocal4, g_0000000148249AA8, 1);
        Object_1436F3790_1 tLocal5;
        if (!PeekMessageW(&tLocal5, pArg1, nArg2, nArg3, 1))
        {
            sub_000000014033AAB0(&tLocal4);
            break;
        }
        sub_000000014033AAB0(&tLocal4);
        nLocal1 = 1;
        if (tLocal5.n08 == 18)
        {
            if (!nArg4)
            {
                sub_00000001436F0FF0(sub_00000001436FE890(g_000000014B085C30), 22, 0, 0, 0, 0);
                return true;
            }
            nLocal2 = 1;
            nLocal3 = tLocal5.n10;
        }
        if (!*(long long*)g_0000000149AE62F0 || ((bool (*)(void*))((void*)(*(long long*)g_0000000149AE62F0)))(&tLocal5))
        {
            Object_1436F3790_2 tLocal6;
            tracy::ZoneScoped(&tLocal6, g_0000000148249AD0, 1);
            TranslateMessage(&tLocal5);
            sub_000000014033AAB0(&tLocal6);
            Object_1436F3790_3 tLocal7;
            tracy::ZoneScoped(&tLocal7, g_0000000148249AF8, 1);
            DispatchMessageW(&tLocal5);
            sub_000000014033AAB0(&tLocal7);
        }
        if (sub_00000001436FC710(g_000000014B085BE8, 0))
        {
            Object_1436F3790_4 tLocal9;
            void* pLocal8 = &tLocal9;
            void* pLocal10 = 0;
            sub_00000001436FFF50(sub_00000001436FB0D0(pLocal8, g_000000014B085BE8, &pLocal10));
        }
    } while (true);
    if (nLocal2)
    {
        PostQuitMessage(nLocal3);
    }
    return *(bool*)&nLocal1;
}
