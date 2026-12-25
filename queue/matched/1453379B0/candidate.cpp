// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_145339EF0;
struct Object_145339EF0_3;
struct Object_145339EF0_5;
struct Object_14533A070;
struct Object_1453379B0;
struct Object_1453379B0_1;
struct Object_1453379B0_2;
struct Object_1453379B0_3;
struct Object_1453379B0_4;
struct Object_1453379B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    Object_1453379B0_1* p38;            // 0x38
};
struct Object_1453379B0_1
{
    int n00;                            // 0x00
};
struct Object_1453379B0_2
{
    void* p00;                          // 0x00
};
struct Object_1453379B0_3
{
    char _unk0x00[0x38];
    Object_1453379B0_4* p38;            // 0x38
};
struct Object_1453379B0_4
{
    int n00;                            // 0x00
};

extern char g_0000000149CF52B0[];   // 0x0000000149CF52B0
extern char g_0000000149CF5300[];   // 0x0000000149CF5300
extern "C" void free(void*);
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void sub_0000000145339950(void*, void*, void*);   // 0x0000000145339950
void* sub_0000000145339EF0(int, Object_145339EF0*, Object_145339EF0_5*, int, Object_145339EF0_3*);   // 0x0000000145339EF0
void sub_000000014533A070(Object_14533A070*);   // 0x000000014533A070
void sub_000000014533D3E0(void*);   // 0x000000014533D3E0

// 0x00000001453379B0
void sub_00000001453379B0(Object_1453379B0* pArg1)
{
    if (!pArg1)
    {
        sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF52B0);
        return;
    }
    if (pArg1->p10 == (void*)-1 || ((long long)pArg1->p10 ^ (long long)pArg1->p18) != 0x12345678)
    {
        sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF5300, pArg1, pArg1->p10, pArg1->p18);
        return;
    }
    if (pArg1->p38)
    {
        pArg1->p38->n00 = 0;
    }
    if (pArg1->p08)
    {
        Object_1453379B0_2* pLocal1 = (Object_1453379B0_2*)pArg1->p08;
        while (pLocal1->p00 && pLocal1->p00 != pArg1)
        {
            pLocal1 = (Object_1453379B0_2*)pLocal1->p00;
        }
        if (pLocal1->p00)
        {
            void* pLocal2 = 0;
            void* pLocal4;
            void* pLocal3 = sub_0000000145339EF0(63, (Object_145339EF0*)(&pLocal2), (Object_145339EF0_5*)(&pLocal4), 0, (Object_145339EF0_3*)pArg1);
            if (pLocal3)
            {
                sub_000000014533D3E0(pLocal3);
                sub_0000000145339950(pArg1->p10, pLocal3, pLocal2);
                free(pLocal3);
            }
            pLocal1->p00 = pArg1->p00;
            sub_000000014533A070((Object_14533A070*)pArg1);
        }
        return;
    }
    closesocket(pArg1->p10);
    while (pArg1)
    {
        Object_1453379B0_3* pLocal5 = (Object_1453379B0_3*)pArg1;
        pArg1 = (Object_1453379B0*)pArg1->p00;
        if (pLocal5->p38)
        {
            pLocal5->p38->n00 = 0;
        }
        sub_000000014533A070((Object_14533A070*)pLocal5);
    }
}
