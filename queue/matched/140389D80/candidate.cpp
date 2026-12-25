// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_0000000149948B80[];   // 0x0000000149948B80
void sub_000000014034D200(D2DetailedAssertSite*, void*, void*);   // 0x000000014034D200

// 0x0000000140389D80
void sub_0000000140389D80(void* pArg1, ...)
{
    void* pLocal1 = (void*)14;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149948B80, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
