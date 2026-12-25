// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001403A6F80(void*, void*);   // 0x00000001403A6F80
void* sub_00000001403A9640(void*);   // 0x00000001403A9640

// 0x000000014039CEC0
UNIT* sub_000000014039CEC0(int nArg1)
{
    if ((unsigned long long)(unsigned int)nArg1 >= (unsigned long long)sub_00000001403A9640(g_0000000149D2C6C0))
        return nullptr;
    if (*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)(unsigned int)nArg1) == -1)
        return nullptr;
    return (UNIT*)sub_000000014039C750(*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)(unsigned int)nArg1), 0);
}
