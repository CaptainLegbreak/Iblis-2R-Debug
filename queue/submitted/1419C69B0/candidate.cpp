// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object;

extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_00000001419C6D80();   // 0x00000001419C6D80
bool sub_00000001419C7C60(void*, void*, void*, int);   // 0x00000001419C7C60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C69B0
unsigned char sub_00000001419C69B0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    else if (!sub_00000001419C5810())
    {
        LogWrite((char const*)"FGlobalSettings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\GlobalSettings.cpp", 397, (char const*)"Dropping request for key \"%s\" because we're not initialized yet!", pArg1);
        return 0;
    }
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF74B58);
    void* pLocal2 = sub_00000001419C6D80();
    void* pLocal3;
    bool bLocal4 = sub_00000001419C7C60(sub_00000001403FF9C0(pLocal2, &pLocal3), pArg1, pArg2, 1);
    sub_00000001403FC450(&pLocal3);
    if (bLocal4)
    {
        unsigned char nLocal5 = 1;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return nLocal5;
    }
    unsigned char nLocal6 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal6;
}
