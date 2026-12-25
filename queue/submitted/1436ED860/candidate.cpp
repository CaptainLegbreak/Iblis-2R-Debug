// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436ED860)(void*);

extern Fn_1436ED860 g_000000014B085BC0;   // 0x000000014B085BC0
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0

// 0x00000001436ED860
float sub_00000001436ED860(void* pArg1)
{
    if (g_000000014B085BC0)
        return (float)(unsigned int)g_000000014B085BC0(sub_0000000140340ED0(pArg1)) / 96.0f;
    return 1.0f;
}
