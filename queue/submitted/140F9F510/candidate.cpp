// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_00000001499F3210[];   // 0x00000001499F3210
void sub_000000014034D200(D2DetailedAssertSite*, void*, void*);   // 0x000000014034D200

// 0x0000000140F9F510
void sub_0000000140F9F510(void* pArg1, ...)
{
    void* pLocal1 = (void*)7;
    sub_000000014034D200((D2DetailedAssertSite*)g_00000001499F3210, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
