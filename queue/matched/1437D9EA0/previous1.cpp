// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall GetLocalTime(void*);
struct Object_1437D9AA0_3;
struct Object_1437D9EA0;
struct Object_1437D9EA0_1;
struct Object_1437D9EA0
{
    void* _unk0x00[3];
};
struct Object_1437D9EA0_1
{
    long long _unk0x00[34];
};

extern void* g_000000014B087098;   // 0x000000014B087098
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void* sub_0000000143790600(void*, void*);   // 0x0000000143790600
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void sub_00000001437D9810(void*, void*, ...);   // 0x00000001437D9810
void sub_00000001437D9920(void*, void*);   // 0x00000001437D9920
void sub_00000001437D9AA0(void*, void*, unsigned char*, int, Object_1437D9AA0_3*);   // 0x00000001437D9AA0
void sub_00000001437E76D0(int, void*, void*, void*, void*);   // 0x00000001437E76D0

// 0x00000001437D9EA0
void* sub_00000001437D9EA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg4)
    {
        Object_1437D9EA0 tLocal1;
        GetLocalTime(&tLocal1);
        pArg4 = &tLocal1;
    }
    Object_1437D9EA0_1 tLocal2;
    sub_00000001437D9AA0(pArg2, (void*)"txt", (unsigned char*)(&tLocal2), 260, (Object_1437D9AA0_3*)pArg4);
    void* pLocal3;
    sub_00000001437905E0(&pLocal3);
    int nLocal4 = sub_0000000143791140(&pLocal3, &tLocal2, 4, 0);
    if (!sub_000000014033AD30(&nLocal4))
    {
        sub_0000000143790600(pArg1, &pLocal3);
        sub_0000000143790650(&pLocal3);
        return pArg1;
    }
    int nLocal5 = 1;
    sub_00000001437E76D0(nLocal5, (void*)sub_00000001437D9810, &pLocal3, 0, pArg4);
    sub_00000001437D9920(&pLocal3, pArg3);
    if (g_000000014B087098)
    {
        ((void (*)(void*))g_000000014B087098)(&pLocal3);
    }
    sub_0000000143790600(pArg1, &pLocal3);
    sub_0000000143790650(&pLocal3);
    return pArg1;
}
