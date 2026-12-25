// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140485AA0;
struct Object_143E13810;
struct Object_143E13810
{
    void* _unk0x00[3];
};
struct Interface_143E13810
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
    virtual void vf9(void*, void*);
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* GetD2NetworkSession();   // 0x0000000140FC4450

namespace D2NetworkEventsV1 {
// 0x0000000143E13810
void OnNetworkTCPConnectionPacket(void* pArg1, void* pArg2, long long nArg3, long long nArg4)
{
    void* pLocal1 = GetD2NetworkSession();
    Object_143E13810 tLocal2;
    ((Interface_143E13810*)pLocal1)->vf9(pArg2, sub_0000000140485AA0((Object_140485AA0*)(&tLocal2), nArg3, nArg4));
}
}
