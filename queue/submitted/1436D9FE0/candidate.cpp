// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436D9FE0)(void*, void*, void*);
struct Object_143682950;
struct Object_1436D9FE0;
struct Object_1436D9FE0
{
    char _unk0x00[0x2000];
};
struct Object_143682950
{
    char _unk0x00[0x1C0];
};

extern char g_0000000149AE40A0[];   // 0x0000000149AE40A0
void sub_000000014367F750(void*, void*);   // 0x000000014367F750
void sub_000000014367F7B0(Object_143682950*);   // 0x000000014367F7B0
int sub_000000014367FCC0(void*, void*, void*, int);   // 0x000000014367FCC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143680500(void*, void*, void*, void*);   // 0x0000000143680500
int sub_00000001436DA1D0(void*, void*, void*, void*);   // 0x00000001436DA1D0

// 0x00000001436D9FE0
int sub_00000001436D9FE0(void* pArg1, void* pArg2, Fn_1436D9FE0 pArg3)
{
    Object_143682950 tLocal1;
    sub_000000014367F750(&tLocal1, nullptr);
    int nLocal2 = sub_00000001436DA1D0(nullptr, &tLocal1, pArg1, nullptr);
    if (nLocal2 == 0)
        nLocal2 = sub_000000014367FCC0(&tLocal1, g_0000000149AE40A0, nullptr, 1);
    while (nLocal2 == 0)
    {
        Object_1436D9FE0 tLocal3;
        void* pLocal4 = sub_0000000143680500(&tLocal3, (void*)1, (void*)0x2000, &tLocal1);
        if (!pLocal4)
            break;
        if (pLocal4 > (void*)0x2000 || pArg3(pArg2, &tLocal3, pLocal4) != pLocal4)
        {
            nLocal2 = 26;
            if (pLocal4 == (void*)0x10000000)
                nLocal2 = 42;
        }
    }
    sub_000000014367F7B0(&tLocal1);
    return nLocal2;
}
