// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_0000000149945810[];   // 0x0000000149945810
void sub_000000014034D200(D2DetailedAssertSite*, void*, void*);   // 0x000000014034D200

// 0x000000014035A110
void sub_000000014035A110(void* pArg1, ...)
{
    void* pLocal1 = (void*)36;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945810, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
