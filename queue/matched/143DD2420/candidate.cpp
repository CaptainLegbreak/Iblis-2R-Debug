// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD2420;
struct Object_143DD2420
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014B7A1F40[];   // 0x000000014B7A1F40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
bool sub_0000000143DD1B10(void*);   // 0x0000000143DD1B10
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
void* sub_0000000143DD61C0(void*);   // 0x0000000143DD61C0

// 0x0000000143DD2420
int sub_0000000143DD2420(void* pArg1)
{
    int nLocal1 = 0;
    if (!sub_0000000143DD1B10(pArg1))
    {
        if ((unsigned long long)sub_0000000142F15C90(g_000000014B7A1F40) < (unsigned long long)sub_0000000143DD61C0(g_000000014B7A1F40))
        {
            Object_143DD2420* pLocal2 = (Object_143DD2420*)sub_0000000143DD1C10(pArg1);
            if (pLocal2)
                LogWrite((char const*)"DependencySystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp", 269, (char const*)"[Request] Requested dependency %s", sub_000000014033DC20(&pLocal2->n00));
            sub_0000000143D39BB0(g_000000014B7A1F40, &pArg1);
        }
        else
            nLocal1 = 8;
    }
    return nLocal1;
}
