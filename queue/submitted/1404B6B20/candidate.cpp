// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_000000014995B300[];   // 0x000000014995B300
void sub_000000014034D200(D2DetailedAssertSite*, void*, void*);   // 0x000000014034D200

// 0x00000001404B6B20
void sub_00000001404B6B20(void* pArg1, ...)
{
    void* pLocal1 = (void*)25;
    sub_000000014034D200((D2DetailedAssertSite*)g_000000014995B300, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
