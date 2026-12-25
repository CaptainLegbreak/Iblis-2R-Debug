// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B027310[];   // 0x000000014B027310
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_0000000143051620(void*);   // 0x0000000143051620

// 0x0000000143034AB0
void* sub_0000000143034AB0()
{
    int nLocal2;
    sub_0000000140947140(&nLocal2, (void*)"Mesh Pool", (void*)"ObjectPools");
    void* pLocal3 = sub_0000000143051620(g_000000014B027310);
    void* pLocal1 = pLocal3;
    sub_0000000140948F80(&nLocal2);
    return pLocal1;
}
