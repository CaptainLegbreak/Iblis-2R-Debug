// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct sub_0000000142E707A0_Record;
struct Object_1430DA3F0;
struct Object_1430DA3F0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1430DA3F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x00000001430DA3F0
void* sub_00000001430DA3F0(void* pArg1, void* pArg2)
{
    void* pLocal2 = ((Object_1430DA3F0*)sub_0000000142B782F0())->p10;
    void* pLocal3;
    void* pLocal1;
    ((Interface_1430DA3F0*)pLocal2)->vf4(&pLocal3, pArg2, &pLocal1);
    return pLocal1;
}
