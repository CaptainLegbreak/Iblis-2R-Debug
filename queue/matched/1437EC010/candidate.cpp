// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct Object_1437E7DB0;
struct Object_1437E8390;
struct Object_1437EC010;
struct Object_1437EC010_1;
struct Object_1437EC010_2;
struct Object_1437EC010_3;
struct Object_1437EC010_4;
struct Object_1437EC010_5;
#pragma pack(push, 1)
struct Object_1437EC010
{
    unsigned int n00;                   // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
    int n10;                            // 0x10
    void* p14;                          // 0x14
    int n1C;                            // 0x1C
    void* _unk0x20[1];
};
#pragma pack(pop)
struct Object_1437EC010_1
{
    void* p00;                          // 0x00
    Object_1437EC010_4* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_1437EC010_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1437EC010_2
{
    Object_1437EC010_3 a00[16];
};
struct Object_1437EC010_4
{
    Object_1437EC010_5* p00;            // 0x00
};
struct Object_1437EC010_5
{
    int n00;                            // 0x00
};

extern int g_000000014B09E358;   // 0x000000014B09E358
extern char g_000000014B09E360[];   // 0x000000014B09E360
extern void* g_000000014B09E3D0;   // 0x000000014B09E3D0
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
namespace CDbgHelpDll {
int Load(Object_1437E7DB0*);   // 0x00000001437E7DB0
}
namespace CDbgHelpDll {
void Unload(Object_1437E8390*);   // 0x00000001437E8390
}

// 0x00000001437EC010
int sub_00000001437EC010(void* pArg1)
{
    int nLocal1 = 0;
    Object_1437EC010_1* pLocal2 = (Object_1437EC010_1*)pArg1;
    if (CDbgHelpDll::Load((Object_1437E7DB0*)g_000000014B09E360))
    {
        if (g_000000014B09E3D0)
        {
            Object_1437EC010 tLocal3;
            tLocal3.n10 = pLocal2->n10;
            tLocal3.p14 = pLocal2->p08;
            tLocal3.n1C = 0;
            unsigned int nLocal4 = 0;
            unsigned int nLocal5 = 0;
            Object_1437EC010_2 tLocal6;
            for (; nLocal5 < pLocal2->n18; ++nLocal5)
            {
                if (((long long*)pLocal2->p20)[nLocal5] && (unsigned long long)nLocal4 < 16)
                {
                    tLocal6.a00[nLocal4].n00 = nLocal4 + 0x1000;
                    tLocal6.a00[nLocal4].n04 = (int)(SStrLen((char const*)((long long*)pLocal2->p20)[nLocal5]) + 1);
                    tLocal6.a00[nLocal4].p08 = (void*)((long long*)pLocal2->p20)[nLocal5];
                    ++nLocal4;
                }
            }
            tLocal3.n00 = nLocal4;
            tLocal3.p04 = &tLocal6;
            bool nLocal7 = pLocal2->p08 && pLocal2->p08->p00 && pLocal2->p08->p00->n00 != -0x3FFFFBE0;
            void* pLocal8 = g_000000014B09E3D0;
            void* pLocal9;
            if (nLocal7)
            {
                pLocal9 = &tLocal3.n10;
            }
            else
            {
                pLocal9 = 0;
            }
            int nLocal10;
            if (g_000000014B09E358)
            {
                nLocal10 = 2;
            }
            else
            {
                nLocal10 = 64;
            }
            void* pLocal11 = pLocal2->p00;
            int nLocal12 = GetCurrentProcessId();
            void* pLocal13 = GetCurrentProcess();
            nLocal1 = ((int (*)(void*, int, void*, int, void*, void*, void*))pLocal8)(pLocal13, nLocal12, pLocal11, nLocal10, pLocal9, &tLocal3, 0);
        }
        CDbgHelpDll::Unload((Object_1437E8390*)g_000000014B09E360);
    }
    pLocal2->n14 = nLocal1;
    return 0;
}
