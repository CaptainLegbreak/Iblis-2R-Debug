// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143718B60;
struct Object_143718B60_1;
struct Object_143718B60_2;
struct Object_143718B60_3;
struct Object_143718B60
{
    int n00;                            // 0x00
};
struct Object_143718B60_1
{
    int n00;                            // 0x00
};
struct Object_143718B60_3
{
    long long _unk0x00[32];
};
struct Object_143718B60_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int a24[27];
    Object_143718B60_3 a90[1];
};

extern char g_0000000149AE8020[];   // 0x0000000149AE8020
int sub_00000001437183B0(int);   // 0x00000001437183B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143718B60
void* sub_0000000143718B60(Object_143718B60_2* pArg1, Object_143718B60* pArg2, Object_143718B60_1* pArg3)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = pArg3->n00;
    int nLocal3 = pArg1->a24[nLocal1] & -1 << nLocal2;
    if (!nLocal3)
    {
        int nLocal4 = pArg1->n20 & -1 << nLocal1 + 1;
        if (!nLocal4)
        {
            return 0;
        }
        nLocal1 = sub_00000001437183B0(nLocal4);
        pArg2->n00 = nLocal1;
        nLocal3 = pArg1->a24[nLocal1];
    }
    nLocal3 && g_0000000149AE8020 || (_wassert(L"sl_map && \"internal error - second level bitmap is null\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 567), 0);
    nLocal2 = sub_00000001437183B0(nLocal3);
    pArg3->n00 = nLocal2;
    return (void*)((long long*)(&pArg1->a90[nLocal1]))[nLocal2];
}
