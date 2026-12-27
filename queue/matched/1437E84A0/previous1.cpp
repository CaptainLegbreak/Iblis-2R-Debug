// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148277327[];   // 0x0000000148277327
extern char g_0000000148277364[];   // 0x0000000148277364
void sub_00000001437E83C0(void(*)(void*,void*,void*), void*, char, int);   // 0x00000001437E83C0

// 0x00000001437E84A0
void sub_00000001437E84A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    ((void (*)(void*, void*))pLocal1)(pArg2, g_0000000148277327);
    sub_00000001437E83C0((void(*)(void*,void*,void*))pArg1, pArg2, 45, 0);
    void* pLocal2 = pArg1;
    ((void (*)(void*, void*, void*))pLocal2)(pArg2, (void*)"    %s", pArg3);
    sub_00000001437E83C0((void(*)(void*,void*,void*))pArg1, pArg2, 45, 0);
    void* pLocal3 = pArg1;
    ((void (*)(void*, void*))pLocal3)(pArg2, g_0000000148277364);
}
