// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149E918C8;   // 0x0000000149E918C8
extern char g_0000000149E918D0[];   // 0x0000000149E918D0
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000140A26520
bool sub_0000000140A26520(void* pArg1)
{
    if (g_0000000149E918C8)
        return true;
    g_0000000149E918C8 = sub_00000001437138D0(pArg1, (void*)"wt");
    if (!g_0000000149E918C8)
        return false;
    sub_000000014378F650(g_0000000149E918D0);
    sub_0000000140A26260(1, 8, 2, 0x80000, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Logging\\Logging.cpp", 223, (void*)"Log Started");
    return true;
}
