// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145240F40;

void sub_0000000145240F40(Object_145240F40*, void(*)(void*,int,short,void*,void*), void*, int*, short*, void**, void**);   // 0x0000000145240F40
void sub_0000000145258664();   // 0x0000000145258664

namespace NetworkEventsV1 { void OnNetworkUDPServerPacket(void* pArg1, int nArg2, short nArg3, void* pArg4, void* pArg5); }
// 0x000000014525FA90
void NetworkEventsV1::OnNetworkUDPServerPacket(void* pArg1, int nArg2, short nArg3, void* pArg4, void* pArg5)
{
    sub_0000000145240F40((Object_145240F40*)pArg1, (void(*)(void*,int,short,void*,void*))sub_0000000145258664, (void*)"OnNetworkUDPServerPacket", &nArg2, &nArg3, &pArg4, &pArg5);
}
