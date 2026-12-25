// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_0000000149A1D6D8[];   // 0x0000000149A1D6D8
void sub_000000014034D200(D2DetailedAssertSite*, void*, void*);   // 0x000000014034D200

// 0x000000014169ED20
void sub_000000014169ED20(void* pArg1, ...)
{
    void* pLocal1 = (void*)42;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149A1D6D8, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
