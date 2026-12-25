// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
extern int g_0000000149E87500;   // 0x0000000149E87500
void sub_0000000140605A40(void*);   // 0x0000000140605A40
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014060E790(void*);   // 0x000000014060E790
void* sub_000000014060E9F0(void*);   // 0x000000014060E9F0
void sub_000000014060F540(void*);   // 0x000000014060F540
void sub_00000001406EE400();   // 0x00000001406EE400

// 0x0000000140603D30
void sub_0000000140603D30()
{
    sub_00000001406EE400();
    while (!sub_000000014060E790(g_0000000149E81B58))
    {
        sub_0000000140605A40(*(void**)sub_000000014060E9F0(g_0000000149E81B58));
    }
    sub_000000014060F540(g_0000000149E81B58);
    g_0000000149E87500 = 0;
}
