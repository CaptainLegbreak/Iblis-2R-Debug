// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145241230;

void sub_0000000145241230(Object_145241230*, void(*)(void*,void*,void*,void*,void*), void*, void**, void**, void**, void**);   // 0x0000000145241230
void sub_00000001452586AC();   // 0x00000001452586AC

namespace NetworkEventsV1 { void OnNetworkNewTCPConnectionError(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5); }
// 0x000000014525F730
void NetworkEventsV1::OnNetworkNewTCPConnectionError(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000145241230((Object_145241230*)pArg1, (void(*)(void*,void*,void*,void*,void*))sub_00000001452586AC, (void*)"OnNetworkNewTCPConnectionError", &pArg2, &pArg3, &pArg4, &pArg5);
}
