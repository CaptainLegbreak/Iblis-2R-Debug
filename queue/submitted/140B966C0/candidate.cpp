// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned int g_0000000149E93038;   // 0x0000000149E93038
extern void* g_0000000149E93050[];   // 0x0000000149E93050
void ClearClientsList();   // 0x0000000140C845A0

// 0x0000000140B966C0
int sub_0000000140B966C0()
{
    g_0000000149E93038 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 0x400; ++nLocal1)
    {
        ((long long*)g_0000000149E93050)[nLocal1] = 0;
    }
    ClearClientsList();
    return 1;
}
