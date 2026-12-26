// iblis: std:c++17
#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    char aRest[88];
};
struct BaseA : virtual Ios
{
    BaseA(void*, bool);   // 0x0000000140885620
    virtual ~BaseA();
    void* pCount;
};
struct BaseB : virtual Ios
{
    BaseB(int, bool);   // 0x0000000140885730
    virtual ~BaseB();
};
struct Stream_140885510 : BaseA, BaseB
{
    Stream_140885510(void* pArg2);
    virtual ~Stream_140885510();   // 0x00000001408869B0
};

// 0x0000000140885510
Stream_140885510::Stream_140885510(void* pArg2) : BaseA(pArg2, false), BaseB(0, 0)
{
}
