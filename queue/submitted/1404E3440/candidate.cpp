// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_00000001499616A8[];   // 0x00000001499616A8
void sub_000000014034D200(D2DetailedAssertSite*, void*, void*);   // 0x000000014034D200

// 0x00000001404E3440
void sub_00000001404E3440(void* pArg1, ...)
{
    void* pLocal1 = (void*)3;
    sub_000000014034D200((D2DetailedAssertSite*)g_00000001499616A8, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
