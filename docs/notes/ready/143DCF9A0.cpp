// iblis: std:c++17
struct Interface_143DCF9A0
{
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual int vf3() = 0;
};

// 0x0000000143DCF9A0
bool sub_0000000143DCF9A0(void* pArg1, Interface_143DCF9A0** ppLeft, Interface_143DCF9A0** ppRight)
{
    return (*ppLeft)->vf3() < (*ppRight)->vf3();
}
