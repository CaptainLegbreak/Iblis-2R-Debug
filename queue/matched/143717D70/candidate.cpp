// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143718450;
struct Object_143718530;
struct Object_143717D70;
struct Object_143717D70_1;
struct Object_143717D70_2;
struct Object_143717D70_1
{
    long long _unk0x00[32];
};
struct Object_143717D70
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int a24[27];
    Object_143717D70_1 a90[1];
};
struct Object_143717D70_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern void* g_000000014824CED8;   // 0x000000014824CED8
extern char g_0000000149AE9860[];   // 0x0000000149AE9860
extern char g_0000000149AE9978[];   // 0x0000000149AE9978
extern char g_0000000149AE9998[];   // 0x0000000149AE9998
extern char g_0000000149AE9AC8[];   // 0x0000000149AE9AC8
extern char g_0000000149AE9AE0[];   // 0x0000000149AE9AE0
extern char g_0000000149AE9C10[];   // 0x0000000149AE9C10
extern char g_0000000149AE9C38[];   // 0x0000000149AE9C38
extern char g_0000000149AE9D78[];   // 0x0000000149AE9D78
extern char g_0000000149AE9D98[];   // 0x0000000149AE9D98
extern char g_0000000149AE9EB0[];   // 0x0000000149AE9EB0
extern char g_0000000149AE9EC8[];   // 0x0000000149AE9EC8
extern char g_0000000149AEA010[];   // 0x0000000149AEA010
extern char g_0000000149AEA030[];   // 0x0000000149AEA030
extern char g_0000000149AEA178[];   // 0x0000000149AEA178
extern char g_0000000149AEA198[];   // 0x0000000149AEA198
extern char g_0000000149AEA2D0[];   // 0x0000000149AEA2D0
extern char g_0000000149AEA2E8[];   // 0x0000000149AEA2E8
extern char g_0000000149AEA420[];   // 0x0000000149AEA420
extern char g_0000000149AEA438[];   // 0x0000000149AEA438
extern char g_0000000149AEA578[];   // 0x0000000149AEA578
void* sub_0000000143718450(Object_143718450*);   // 0x0000000143718450
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_00000001437185B0(void*);   // 0x00000001437185B0
void* sub_0000000143718700(void*);   // 0x0000000143718700
void sub_0000000143718A50(unsigned long long, int*, int*);   // 0x0000000143718A50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143717D70
int sub_0000000143717D70(void* pArg1)
{
    Object_143717D70* pLocal2 = (Object_143717D70*)pArg1;
    int nLocal1 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 27; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 32; ++nLocal4)
        {
            int nLocal5 = pLocal2->n20 & 1 << nLocal3;
            int nLocal6 = pLocal2->a24[nLocal3];
            int nLocal7 = nLocal6 & 1 << nLocal4;
            Object_143717D70_2* pLocal8 = (Object_143717D70_2*)((long long*)(&pLocal2->a90[nLocal3]))[nLocal4];
            if (!nLocal5)
            {
                !nLocal7 && g_0000000149AE9860 || (_wassert(L"!sl_map && \"second-level map must be null\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 864), 0);
                if (nLocal7 || !g_0000000149AE9978)
                {
                    --nLocal1;
                }
            }
            if (!nLocal7)
            {
                (void*)pLocal8 == pLocal2 && g_0000000149AE9998 || (_wassert(L"block == &control->block_null && \"block list must be null\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 869), 0);
                if ((void*)pLocal8 != pLocal2 || !g_0000000149AE9AC8)
                {
                    --nLocal1;
                }
                continue;
            }
            nLocal6 && g_0000000149AE9AE0 || (_wassert(L"sl_list && \"no free blocks in second-level map\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 874), 0);
            if (!nLocal6 || !g_0000000149AE9C10)
            {
                --nLocal1;
            }
            (void*)pLocal8 != pLocal2 && g_0000000149AE9C38 || (_wassert(L"block != &control->block_null && \"block should not be null\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 875), 0);
            if ((void*)pLocal8 == pLocal2 || !g_0000000149AE9D78)
            {
                --nLocal1;
            }
            while ((void*)pLocal8 != pLocal2)
            {
                (int)(long long)sub_0000000143718530((Object_143718530*)pLocal8) && g_0000000149AE9D98 || (_wassert(L"block_is_free(block) && \"block should be free\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 880), 0);
                if (!(int)(long long)sub_0000000143718530((Object_143718530*)pLocal8) || !g_0000000149AE9EB0)
                {
                    --nLocal1;
                }
                !(int)(long long)sub_00000001437185B0(pLocal8) && g_0000000149AE9EC8 || (_wassert(L"!block_is_prev_free(block) && \"blocks should have coalesced\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 881), 0);
                if ((int)(long long)sub_00000001437185B0(pLocal8) || !g_0000000149AEA010)
                {
                    --nLocal1;
                }
                !(int)(long long)sub_0000000143718530((Object_143718530*)sub_0000000143718700(pLocal8)) && g_0000000149AEA030 || (_wassert(L"!block_is_free(block_next(block)) && \"blocks should have coalesced\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 882), 0);
                if ((int)(long long)sub_0000000143718530((Object_143718530*)sub_0000000143718700(pLocal8)) || !g_0000000149AEA178)
                {
                    --nLocal1;
                }
                (int)(long long)sub_00000001437185B0(sub_0000000143718700(pLocal8)) && g_0000000149AEA198 || (_wassert(L"block_is_prev_free(block_next(block)) && \"block should be free\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 883), 0);
                if (!(int)(long long)sub_00000001437185B0(sub_0000000143718700(pLocal8)) || !g_0000000149AEA2D0)
                {
                    --nLocal1;
                }
                sub_0000000143718450((Object_143718450*)pLocal8) >= g_000000014824CED8 && g_0000000149AEA2E8 || (_wassert(L"block_size(block) >= block_size_min && \"block not minimum size\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 884), 0);
                if (sub_0000000143718450((Object_143718450*)pLocal8) < g_000000014824CED8 || !g_0000000149AEA420)
                {
                    --nLocal1;
                }
                int nLocal10;
                int nLocal9;
                sub_0000000143718A50((unsigned long long)sub_0000000143718450((Object_143718450*)pLocal8), &nLocal9, &nLocal10);
                nLocal9 == nLocal3 && nLocal10 == nLocal4 && g_0000000149AEA438 || (_wassert(L"fli == i && sli == j && \"block size indexed in wrong list\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 887), 0);
                if (nLocal9 != nLocal3 || nLocal10 != nLocal4 || !g_0000000149AEA578)
                {
                    --nLocal1;
                }
                pLocal8 = (Object_143717D70_2*)pLocal8->p10;
            }
        }
    }
    return nLocal1;
}
