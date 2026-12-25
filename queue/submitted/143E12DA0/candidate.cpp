// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143E12DA0;
struct Object_143E12DA0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143E12DA0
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(unsigned short);
};


namespace D2NetworkService {
// 0x0000000143E12DA0
void StartTCPForwarding(Object_143E12DA0* pArg1, unsigned short nArg2)
{
    ((Interface_143E12DA0*)pArg1->p10)->vf20(nArg2);
}
}
