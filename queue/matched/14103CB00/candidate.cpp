// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern float g_00000001499F7F9C;   // 0x00000001499F7F9C
extern char g_000000014AA38230[];   // 0x000000014AA38230
extern unsigned char g_000000014AA38331;   // 0x000000014AA38331
bool sub_000000014103DF10(void*);   // 0x000000014103DF10
void sub_000000014103E0E0(void*);   // 0x000000014103E0E0
bool sub_000000014103E160(void*);   // 0x000000014103E160
void sub_0000000143705CC0();   // 0x0000000143705CC0

// 0x000000014103CB00
bool sub_000000014103CB00(float fArg1)
{
    sub_0000000143705CC0();
    if (sub_000000014103E160(g_000000014AA38230))
    {
        sub_000000014103E0E0(g_000000014AA38230);
        g_000000014AA38331 = 1;
        g_00000001499F7F9C = fArg1;
    }
    return !sub_000000014103DF10(g_000000014AA38230);
}
