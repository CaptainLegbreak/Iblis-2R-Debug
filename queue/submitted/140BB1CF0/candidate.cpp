// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149E9F2BC;   // 0x0000000149E9F2BC
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB1CF0
int sub_0000000140BB1CF0(void* pArg1, void* pArg2, void* pArg3)
{
    g_0000000149E9F2BC = bcIsStrNullOrEmpty((char*)pArg3) ? 0 : sub_0000000143A6B4B0((char const*)pArg3);
    return 1;
}
