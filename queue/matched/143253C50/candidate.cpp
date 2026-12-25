// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_ServiceDescRec_FT;

extern char g_0000000148188660[];   // 0x0000000148188660
void* ft_service_list_lookup(FT_ServiceDescRec_FT const*, char const*);   // 0x00000001431FDBC0

// 0x0000000143253C50
void* sub_0000000143253C50(void* pArg1, void* pArg2)
{
    pArg1 = pArg1;
    return ft_service_list_lookup((FT_ServiceDescRec_FT const*)g_0000000148188660, (char const*)pArg2);
}
