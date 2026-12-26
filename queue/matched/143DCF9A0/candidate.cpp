// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143DCF9A0;
struct Object_143DCF9A0_1;
struct Object_143DCF9A0_2;
struct Object_143DCF9A0_3;
struct Object_143DCF9A0
{
    void* p00;                          // 0x00
};
struct Object_143DCF9A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143DCF9A0_2
{
    Object_143DCF9A0_1* p00;            // 0x00
};
struct Object_143DCF9A0_3
{
    Object_143DCF9A0_2* p00;            // 0x00
};
struct Interface_143DCF9A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3();
};


// 0x0000000143DCF9A0
bool sub_0000000143DCF9A0(void* pArg1, Object_143DCF9A0* pArg2, Object_143DCF9A0_3* pArg3)
{
    return ((Interface_143DCF9A0*)pArg2->p00)->vf3() < ((Interface_143DCF9A0*)pArg3->p00)->vf3();
}
