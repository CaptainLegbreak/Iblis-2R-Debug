// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E13760;
struct Object_143E13760_1;
struct Object_143E13760
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_143E13760_1
{
    Object_143E13760* p00;              // 0x00
};

void* GetD2NetworkSession();   // 0x0000000140FC4450

namespace D2NetworkEventsV1 {
// 0x0000000143E13760
void OnNetworkNewTCPConnectionSuccess(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143E13760_1* pLocal1 = (Object_143E13760_1*)GetD2NetworkSession();
    void* pLocal2 = pLocal1->p00->p60;
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
}
}
