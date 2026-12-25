// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C6C70;
struct Object_1448C6C70
{
    int n00;                            // 0x00
};

extern char g_0000000148FF1254[];   // 0x0000000148FF1254
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000144916850(void*, void*);   // 0x0000000144916850

// 0x00000001448C6C70
void sub_00000001448C6C70(void* pArg1, Object_1448C6C70* pArg2, void* pArg3, void* pArg4)
{
    if (pArg2->n00)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x593, "CChannelHandler::_OnSetChannelMemberAttributes failure -- ", pArg2->n00);
        sub_0000000144916850(pArg4, &pArg2->n00);
        return;
    }
    sub_0000000144916850(pArg4, g_0000000148FF1254);
}
