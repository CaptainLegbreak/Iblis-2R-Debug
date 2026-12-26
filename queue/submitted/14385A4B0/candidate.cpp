#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    void init(void*, bool);   // 0x000000014088B330
    char aRest[88];
};
struct Stream_14385A4B0 : virtual Ios
{
    Stream_14385A4B0(void* pArg2, bool nArg3);
    virtual ~Stream_14385A4B0();   // 0x0000000140886AA0
};

// 0x000000014385A4B0
Stream_14385A4B0::Stream_14385A4B0(void* pArg2, bool nArg3)
{
    init(pArg2, nArg3);
}
