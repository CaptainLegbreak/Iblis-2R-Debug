// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143E131B0;
struct Object_143E131B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143E131B0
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
    virtual void vf14(void*);
};


namespace D2NetworkService {
// 0x0000000143E131B0
void RunNetworkDiagnostic(Object_143E131B0* pArg1, void* pArg2)
{
    ((Interface_143E131B0*)pArg1->p10)->vf14(pArg2);
}
}
