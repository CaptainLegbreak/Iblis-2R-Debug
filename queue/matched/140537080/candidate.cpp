// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149DC7298;   // 0x0000000149DC7298
extern float g_0000000149DC72A0;   // 0x0000000149DC72A0
extern void* g_0000000149DC72A8;   // 0x0000000149DC72A8
void sub_0000000140537250(int, float);   // 0x0000000140537250
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140537080
void sub_0000000140537080()
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    g_0000000149DC72A8 = pLocal1;
    if (g_0000000149DC7298 == 3)
    {
        sub_0000000140537250(2, 0.0f);
        return;
    }
    if (g_0000000149DC7298 == 1)
        sub_0000000140537250(2, 1.0f - g_0000000149DC72A0);
}
