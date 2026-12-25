// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ClassMap;

extern unsigned char g_000000014B085C21;   // 0x000000014B085C21
extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
int sub_00000001436F0780();   // 0x00000001436F0780
int sub_00000001436F2860(void*);   // 0x00000001436F2860
bool ProcessEvents(void*, int, int, unsigned char);   // 0x00000001436F3790

// 0x00000001436F0410
bool sub_00000001436F0410()
{
    if (sub_00000001436F0780() == 2 && g_000000014B085C21)
    {
        sub_00000001436F2860(g_000000014B085C30);
    }
    return ProcessEvents(0, 0, 0, 0);
}
