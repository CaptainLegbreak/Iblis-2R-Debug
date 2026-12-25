// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149E918C8;   // 0x0000000149E918C8
extern char g_0000000149E918D0[];   // 0x0000000149E918D0
void sub_000000014378F680(void*);   // 0x000000014378F680
extern "C" int fclose(void*);

// 0x0000000140A265C0
void LOGGING_CloseLog()
{
    if (!g_0000000149E918C8)
    {
        return;
    }
    fclose(g_0000000149E918C8);
    sub_000000014378F680(g_0000000149E918D0);
    g_0000000149E918C8 = 0;
}
