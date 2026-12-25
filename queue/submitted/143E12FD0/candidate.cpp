// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143E12FD0;
struct Object_143E12FD0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143E12FD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(unsigned short);
};


namespace D2NetworkService {
// 0x0000000143E12FD0
void StartUDPServer(Object_143E12FD0* pArg1, unsigned short nArg2)
{
    ((Interface_143E12FD0*)pArg1->p10)->vf8(nArg2);
}
}
