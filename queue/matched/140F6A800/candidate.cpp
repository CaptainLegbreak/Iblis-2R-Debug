// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
void* sub_0000000140F6C220(void*);   // 0x0000000140F6C220

// 0x0000000140F6A800
void* sub_0000000140F6A800(int nArg1)
{
    void* pLocal1 = !nArg1 ? g_000000014A891000 : g_000000014A89BA00;
    return sub_0000000140F6C220(pLocal1);
}
