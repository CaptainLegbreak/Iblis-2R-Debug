// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_143E13680
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(int);
};

void* GetD2NetworkSession();   // 0x0000000140FC4450

namespace D2NetworkEventsV1 {
// 0x0000000143E13680
void OnNetworkStartTCPServerError(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = GetD2NetworkSession();
    ((Interface_143E13680*)pLocal1)->vf14(0);
}
}
