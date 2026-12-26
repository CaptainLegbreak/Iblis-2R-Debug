// iblis: std:c++17
#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    void init(void*, bool);   // 0x000000014088B330
    char aRest[88];
};
struct Stream_140885620 : virtual Ios
{
    Stream_140885620(void* pArg2, bool nArg3);
    virtual ~Stream_140885620();   // 0x0000000140886A40
    void* pCount;
};

// 0x0000000140885620
Stream_140885620::Stream_140885620(void* pArg2, bool nArg3)
{
    pCount = 0;
    init(pArg2, nArg3);
}
