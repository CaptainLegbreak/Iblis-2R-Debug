// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum
{
    Z_STREAM_ERROR = -2,
};
struct Object_1403C3130;
struct Object_144A4ED90;
struct Object_144A4ED90_1;
struct z_stream_s;
struct Object_144A4ED90_1
{
    char _unk0x00[0x10000];
};
struct Object_144A4ED90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct z_stream_s
{
    Object_144A4ED90_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x14];
    void* zalloc;                           // 0x30
    void* zfree;                            // 0x38
    void* opaque;                           // 0x40
    char _unk0x48[0x18];
};

void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
bool sub_00000001403C3130(Object_1403C3130*);   // 0x00000001403C3130
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
int sub_00000001437F8FF0(void*, int);   // 0x00000001437F8FF0
int sub_00000001437FBE70(z_stream_s*);   // 0x00000001437FBE70
int sub_00000001437FC8B0(void*, void*, int);   // 0x00000001437FC8B0
void* sub_0000000144A4F070(void*, int, int);   // 0x0000000144A4F070
void sub_0000000144A4F100(void*, void*);   // 0x0000000144A4F100
int sub_0000000144A4F3C0(int);   // 0x0000000144A4F3C0
void* sub_0000000144A4F3D0(void*);   // 0x0000000144A4F3D0
void* sub_0000000144A4F460(void*);   // 0x0000000144A4F460
void* sub_0000000144A4F480(void*, void*, void*);   // 0x0000000144A4F480

// 0x0000000144A4ED90
void* sub_0000000144A4ED90(Object_144A4ED90** pArg1, int nArg2, void* pArg3)
{
    long long nLocal1 = 0;
    if (nArg2 & 1)
    {
        int nLocal2;
        sub_0000000144A4F480(pArg1, &nLocal2, (void*)4);
        int nLocal3;
        sub_0000000144A4F480(pArg1, &nLocal3, (void*)4);
        sub_0000000144A4F480(pArg1, &nLocal1, (void*)8);
        nLocal2 = sub_0000000144A4F3C0(nLocal2);
        nLocal3 = sub_0000000144A4F3C0(nLocal3);
        nLocal1 = (long long)sub_0000000144A4F3D0((void*)nLocal1);
        if (!sub_00000001403C3130((Object_1403C3130*)((long long)pArg1 + (long long)(*pArg1)->n04)) || nLocal2 != 0x436D705A || nLocal3 != 0 || nLocal1 == 0)
            return nullptr;
    }
    z_stream_s tLocal4;
    memset(&tLocal4, 0, 88);
    tLocal4.zalloc = (void*)sub_0000000144A4F070;
    tLocal4.zfree = (void*)sub_0000000144A4F100;
    tLocal4.opaque = nullptr;
    tLocal4.n08 = 0;
    tLocal4.n18 = 0;
    int nLocal5 = sub_00000001437FC8B0(&tLocal4, (void*)"1.2.11", 88);
    if (nLocal5 != 0)
        return nullptr;
    sub_0000000140480EA0(pArg3, (void*)nLocal1);
    tLocal4.p10 = sub_000000014033AC50(pArg3, nullptr);
    tLocal4.n18 = (unsigned int)nLocal1;
    unsigned char nLocal6 = 1;
    while (tLocal4.n18 > 0)
    {
        if (tLocal4.n08 == 0)
        {
            Object_144A4ED90_1 tLocal7;
            void* pLocal8 = sub_0000000144A4F460(sub_0000000144A4F480(pArg1, &tLocal7, (void*)0x10000));
            if (!pLocal8)
            {
                nLocal6 = 0;
                break;
            }
            tLocal4.p00 = &tLocal7;
            tLocal4.n08 = (int)pLocal8;
        }
        int result = sub_00000001437F8FF0(&tLocal4, 0);
        if (result == -5)
            break;
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\compression\\impl\\zlib\\zlib_impl.cpp"
        D2_ASSERT(result != Z_STREAM_ERROR);
        if (result == 2 || result == -3 || result == -4)
        {
            nLocal6 = 0;
            break;
        }
    }
    void* pLocal9 = nLocal6 ? (void*)(nLocal1 - (unsigned long long)tLocal4.n18) : nullptr;
    sub_00000001437FBE70(&tLocal4);
    return pLocal9;
}
