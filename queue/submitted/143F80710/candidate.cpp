// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void sub_0000000143F81760(void*, void*, void*, void*, void*);   // 0x0000000143F81760

// 0x0000000143F80710
void* sub_0000000143F80710(void* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = sub_00000001408A7800(&pLocal2);
    void* pLocal4;
    void* pLocal5;
    void* pLocal3 = sub_0000000140828B00(sub_0000000140E95480(&pLocal4, sub_00000001408A7A40(pLocal1, &pLocal5)));
    void* pLocal6 = (void*)((char*)pArg2 - (char*)pLocal3);
    int nLocal7 = 60;
    int nLocal8 = 0xE10;
    int nLocal9 = 0x15180;
    int nLocal10 = 0;
    if (pLocal6 > (void*)0x15180)
    {
        nLocal10 = (int)((unsigned long long)pLocal6 / 0x15180);
    }
    pLocal6 = (char*)pLocal6 - (long long)nLocal10 * 0x15180;
    int nLocal11 = 0;
    if (pLocal6 > (void*)0xE10)
    {
        nLocal11 = (int)((unsigned long long)pLocal6 / 0xE10);
    }
    pLocal6 = (char*)pLocal6 - (long long)nLocal11 * 0xE10;
    int nLocal12 = 0;
    if (pLocal6 > (void*)60)
    {
        nLocal12 = (int)((unsigned long long)pLocal6 / 60);
    }
    pLocal6 = (char*)pLocal6 - (long long)nLocal12 * 60;
    int nLocal13 = *(int*)((char*)&pLocal6 + 0);
    sub_0000000143F81760(pArg1, &nLocal10, &nLocal11, &nLocal12, &nLocal13);
    return pArg1;
}
