// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149E956E1;   // 0x0000000149E956E1
extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB46D0
int sub_0000000140BB46D0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    g_0000000149E956E1 = g_0000000149EAA2EC ? true : false;
    g_0000000149EAA2EC = nLocal1;
    return 1;
}
