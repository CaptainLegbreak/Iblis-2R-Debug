// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000142519620(void*, void*, int, int);   // 0x0000000142519620
int sub_0000000143194620(void*);   // 0x0000000143194620
void* sub_0000000143194660(void*);   // 0x0000000143194660

// 0x0000000143190A50
void* sub_0000000143190A50(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143194620(pArg2);
    void* pLocal2 = sub_0000000143194660(pArg2);
    sub_0000000142519620(pArg1, pLocal2, nLocal1, 64);
    return pArg1;
}
