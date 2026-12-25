// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149E918D8;   // 0x0000000149E918D8
bool sub_0000000140A26520(void*);   // 0x0000000140A26520
void sub_0000000140A265C0();   // 0x0000000140A265C0

// 0x0000000140A26600
void sub_0000000140A26600(unsigned char nArg1)
{
    g_0000000149E918D8 = nArg1;
    if (nArg1)
    {
        sub_0000000140A26520((void*)"d2log.txt");
        return;
    }
    sub_0000000140A265C0();
}
