// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A3BE0;
struct Object_1415A3BE0_1;
struct Object_1415A3BE0_1
{
    char _unk0x00[0x208];
};
struct Object_1415A3BE0
{
    char _unk0x00[0x800];
};

extern int g_0000000149A10A24;   // 0x0000000149A10A24
extern unsigned int g_000000014AAE26E4;   // 0x000000014AAE26E4
void* sub_000000014159EF20(void*);   // 0x000000014159EF20
void sub_00000001415A0420(void*);   // 0x00000001415A0420
void* sub_00000001415A1000(void*);   // 0x00000001415A1000
bool sub_00000001415A2120(void*, void*);   // 0x00000001415A2120
void* sub_00000001415A2AD0(int);   // 0x00000001415A2AD0
int sub_00000001415A5B60(void*, void*, void*, ...);   // 0x00000001415A5B60
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0

// 0x00000001415A3BE0
void sub_00000001415A3BE0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    if (g_000000014AAE26E4 == -1 || g_000000014AAE26E4 < nArg4 || !(g_0000000149A10A24 & nArg3))
        return;
    Object_1415A3BE0 tLocal1 = {};
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001415A2AD0(nArg3);
    if (pLocal3)
    {
        nLocal2 = sub_00000001415A5B60(&tLocal1, (void*)0x400, (void*)L"%ls - ", pLocal3);
        if (nLocal2 == -1)
            return;
    }
    else
    {
        nLocal2 = sub_00000001415A5B60(&tLocal1, (void*)0x400, (void*)L"%u - ", nArg3);
        if (nLocal2 == -1)
            return;
    }
    int nLocal4 = (int)sub_0000000143AB2ED0(pArg5) + nLocal2 + 1;
    void* pLocal5;
    sub_000000014159EF20(&pLocal5);
    if (!sub_00000001415A2120(&pLocal5, (void*)(long long)nLocal4))
    {
        sub_00000001415A0420(&pLocal5);
        return;
    }
    ((short*)sub_00000001415A1000(&pLocal5))[0] = 0;
    if (sub_00000001415A5B60(sub_00000001415A1000(&pLocal5), (void*)(long long)nLocal4, (void*)L"%ls%ls", &tLocal1, pArg5) == -1)
    {
        sub_00000001415A0420(&pLocal5);
        return;
    }
    Object_1415A3BE0_1 tLocal6 = {};
    if (sub_00000001415A5B60(&tLocal6, (void*)260, (void*)L"%hs", pArg1) == -1)
    {
        sub_00000001415A0420(&pLocal5);
        return;
    }
    _CrtDbgReportW(0, (wchar_t const*)(&tLocal6), nArg2, nullptr, (wchar_t const*)L"%ls", sub_00000001415A1000(&pLocal5));
    sub_00000001415A0420(&pLocal5);
}
