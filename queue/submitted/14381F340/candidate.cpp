// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
struct Object_14381F340;
struct Object_14381F340_1;
struct Object_14381F340_2;
struct Object_14381F340_3;
struct Object_14381F340_4;
struct Object_14381F340_5;
struct Object_14381F340
{
    void* _unk0x00[2];
};
struct Object_14381F340_1
{
    Object_14381F340_2* p00;            // 0x00
};
struct Object_14381F340_2
{
    int n00;                            // 0x00
};
struct Object_14381F340_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    long long a20[1];
};
struct __declspec(align(16)) Object_14381F340_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_14381F340_5
{
    long long _unk0x00[2];
};

extern void* g_000000014B09E7A0;   // 0x000000014B09E7A0
extern void* g_000000014B09E7A8;   // 0x000000014B09E7A8
int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
void sub_00000001436FC260(void*);   // 0x00000001436FC260
int sub_00000001436FC510(void*);   // 0x00000001436FC510
// iblis: differs the result is used here
void sub_000000014381EF50(int, void*, int);   // 0x000000014381EF50
void* sub_000000014381F870(void*);   // 0x000000014381F870
void sub_000000014381F880(void*);   // 0x000000014381F880
void sub_000000014381F8B0(void*);   // 0x000000014381F8B0
void sub_000000014381F8E0(void*, void*);   // 0x000000014381F8E0

// 0x000000014381F340
int sub_000000014381F340(Object_14381F340_1* pArg1)
{
    if (!g_000000014B09E7A0)
    {
        return 0;
    }
    char aLocal7[256] = "";
    char aLocal9[512] = "";
    Object_14381F340 tLocal4;
    sub_00000001436FC260(&tLocal4);
    int nLocal5 = 0;
    Object_14381F340_3* pLocal6 = (Object_14381F340_3*)pArg1->p00;
    sub_000000014381EF50(pArg1->p00->n00, aLocal7, 256);
    if (pLocal6->n18 >= 2 && (pLocal6->n00 == -0x3FFFFFFB || pLocal6->n00 == -0x3FFFFFFA))
    {
        void* pLocal8 = (void*)"access";
        switch (pLocal6->a20[0])
        {
        case 0:
        {
            pLocal8 = (void*)"read";
            break;
        }
        case 1:
        {
            pLocal8 = (void*)"write";
            break;
        }
        case 8:
        {
            pLocal8 = (void*)"execute";
        }
        }
        sub_00000001404D12A0(aLocal9, (void*)512, (void*)"Failed to %s address 0x%p at instruction 0x%p", pLocal8, (void*)pLocal6->a20[1], pLocal6->p10);
    }
    Object_14381F340_4 tLocal10;
    sub_000000014381F880(&tLocal10);
    tLocal10.p00 = aLocal7;
    tLocal10.p08 = aLocal9;
    tLocal10.n20 = GetCurrentThreadId();
    tLocal10.p28 = pArg1;
    tLocal10.p10 = 0;
    tLocal10.n18 = 0;
    tLocal10.n1C = nLocal5;
    Object_14381F340_5 tLocal11;
    sub_000000014381F8E0(&tLocal11, sub_000000014381F870(&tLocal4));
    int nLocal12 = ((int (*)(void*, void*))g_000000014B09E7A0)(&tLocal10, g_000000014B09E7A8);
    if (!nLocal12)
    {
        int nLocal1 = 0;
        sub_000000014381F8B0(&tLocal10);
        sub_00000001436FC510(&tLocal4);
        return nLocal1;
    }
    else
    {
        if (nLocal12 == 1)
        {
            int nLocal2 = -1;
            sub_000000014381F8B0(&tLocal10);
            sub_00000001436FC510(&tLocal4);
            return nLocal2;
        }
        else
        {
            int nLocal3 = 1;
            sub_000000014381F8B0(&tLocal10);
            sub_00000001436FC510(&tLocal4);
            return nLocal3;
        }
    }
    sub_000000014381F8B0(&tLocal10);
    return sub_00000001436FC510(&tLocal4);
}
