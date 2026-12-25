// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern unsigned char g_000000014B08610D;   // 0x000000014B08610D
extern void* g_000000014B086110;   // 0x000000014B086110
void sub_0000000143B641C8(void*, void*, void*);   // 0x0000000143B641C8
extern "C" __declspec(dllimport) void* GetKeyboardLayout(int);

// 0x000000014371A6F0
int sub_000000014371A6F0()
{
    if (!g_000000014B08610C)
        return 0;
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3;
    sub_0000000143B641C8(g_000000014B086110, &nLocal2, &nLocal3);
    if (nLocal2 & 1)
    {
        long long nLocal4 = (long long)GetKeyboardLayout(0);
        unsigned short nLocal5 = (unsigned short)(nLocal4 & 0xFFFF);
        switch (nLocal5 & 0x3FF)
        {
        case 17:
            nLocal1 = 1;
            break;
        case 18:
            nLocal1 = 2;
            break;
        case 9:
            nLocal1 = 5;
            break;
        case 4:
            if (g_000000014B08610D && nLocal4 == 0x8040804)
                nLocal1 = 0;
            else if (nLocal5 >> 10 == 1)
                nLocal1 = 3;
            else
                nLocal1 = 4;
            break;
        case 21:
            nLocal1 = 6;
            break;
        case 25:
            nLocal1 = 7;
        }
    }
    return nLocal1;
}
