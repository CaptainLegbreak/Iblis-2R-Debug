// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149E93010[];   // 0x0000000149E93010
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310

// 0x0000000140B97010
void* sub_0000000140B97010()
{
    if (bcIsStrNullOrEmpty((char*)sub_000000014033DC20(g_0000000149E93010)))
    {
        return (void*)"unknown";
    }
    return sub_000000014033DC20(g_0000000149E93010);
}
