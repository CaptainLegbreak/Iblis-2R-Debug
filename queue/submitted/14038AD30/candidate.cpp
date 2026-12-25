// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_00000001499485C0[];   // 0x00000001499485C0
void sub_000000014034D200(D2DetailedAssertSite*, void*, void*);   // 0x000000014034D200

// 0x000000014038AD30
void sub_000000014038AD30(void* pArg1, ...)
{
    void* pLocal1 = (void*)11;
    sub_000000014034D200((D2DetailedAssertSite*)g_00000001499485C0, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
