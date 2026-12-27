// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148277327[];   // 0x0000000148277327
extern char g_0000000148277364[];   // 0x0000000148277364
void sub_00000001437E83C0(void(*)(void*,void*,void*), void*, char, int);   // 0x00000001437E83C0

// 0x00000001437E84A0
void sub_00000001437E84A0(void* logLineProc, void* logLineProcParam, void* headerString)
{
    void* pLocal1 = logLineProc;
    ((void (*)(void*, void*))pLocal1)(logLineProcParam, g_0000000148277327);
    sub_00000001437E83C0((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 45, 0);
    void* pLocal2 = logLineProc;
    ((void (*)(void*, void*, void*))pLocal2)(logLineProcParam, (void*)"    %s", headerString);
    sub_00000001437E83C0((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 45, 0);
    void* pLocal3 = logLineProc;
    ((void (*)(void*, void*))pLocal3)(logLineProcParam, g_0000000148277364);
}
