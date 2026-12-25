// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C61B0;
struct Object_1448C61B0
{
    int n00;                            // 0x00
};

extern char g_0000000148FF1254[];   // 0x0000000148FF1254
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000144916900(void*, void*, void*);   // 0x0000000144916900

// 0x00000001448C61B0
void sub_00000001448C61B0(void* pArg1, Object_1448C61B0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg2->n00)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 332, "CChannelHandler::_OnSubscribeMembership failure -- ", pArg2->n00);
        sub_0000000144916900(pArg5, &pArg2->n00, pArg3);
        return;
    }
    sub_0000000144916900(pArg5, g_0000000148FF1254, pArg3);
}
