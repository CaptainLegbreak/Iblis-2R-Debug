// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct NetworkEventsV1;
struct Object_145241700;

void sub_0000000145241700(Object_145241700*, void(*)(void*,void*,int,short), void*, void**, int*, short*);   // 0x0000000145241700
void sub_0000000145258694();   // 0x0000000145258694

// 0x000000014525F9E0
void OnNetworkTCPServerNewConnection(NetworkEventsV1* pArg1, void* pArg2, int nArg3, short nArg4)
{
    sub_0000000145241700((Object_145241700*)pArg1, (void(*)(void*,void*,int,short))sub_0000000145258694, (void*)"OnNetworkTCPServerNewConnection", &pArg2, &nArg3, &nArg4);
}
