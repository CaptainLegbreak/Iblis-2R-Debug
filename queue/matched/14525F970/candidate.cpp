// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145241C00;

void sub_0000000145241C00(Object_145241C00*, void(*)(void*,void*,void*,void*), void*, void**, void**, void**);   // 0x0000000145241C00
void sub_00000001452586B4();   // 0x00000001452586B4

namespace NetworkEventsV1 { void OnNetworkTCPConnectionPacket(void* pArg1, void* pArg2, void* pArg3, void* pArg4); }
// 0x000000014525F970
void NetworkEventsV1::OnNetworkTCPConnectionPacket(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000145241C00((Object_145241C00*)pArg1, (void(*)(void*,void*,void*,void*))sub_00000001452586B4, (void*)"OnNetworkTCPConnectionPacket", &pArg2, &pArg3, &pArg4);
}
