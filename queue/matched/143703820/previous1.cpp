// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437038B0;
struct Object_143703820;
struct Object_143703820
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern Object_1437038B0 g_000000014B085EC0[];   // 0x000000014B085EC0
void sub_0000000143704990(void*, void*, void*);   // 0x0000000143704990

// 0x0000000143703820
bool sub_0000000143703820(int nArg1, void* pArg2, void* pArg3)
{
    ((unsigned char*)pArg2)[0] = 0;
    unsigned int nLocal1 = 0;
    for (; (unsigned long long)nLocal1 < 8; ++nLocal1)
    {
        if (((Object_143703820*)g_000000014B085EC0)[nLocal1].n00 == nArg1)
        {
            sub_0000000143704990(((Object_143703820*)g_000000014B085EC0)[nLocal1].p08, pArg2, pArg3);
            return true;
        }
    }
    return false;
}
