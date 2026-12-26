// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452418A0;

void sub_00000001452418A0(Object_1452418A0*, void(*)(void*,void*,int,void*,void*), void*, void**, int*, void**, void**);   // 0x00000001452418A0
void sub_0000000145258674();   // 0x0000000145258674

namespace NetworkEventsV1 { void OnNetworkDiagnosticUpdate(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5); }
// 0x000000014525F6C0
void NetworkEventsV1::OnNetworkDiagnosticUpdate(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    sub_00000001452418A0((Object_1452418A0*)pArg1, (void(*)(void*,void*,int,void*,void*))sub_0000000145258674, (void*)"OnNetworkDiagnosticUpdate", &pArg2, &nArg3, &pArg4, &pArg5);
}
