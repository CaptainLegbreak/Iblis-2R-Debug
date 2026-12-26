#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    char aRest[88];
};
void* sub_0000000140884AA0(void*);   // 0x0000000140884AA0
struct BaseA : virtual Ios
{
    BaseA(void*, bool);   // 0x000000014385A4B0
    virtual ~BaseA();
};
struct Buffer
{
    Buffer(int);   // 0x000000014382ECB0
    ~Buffer();
    void* aData[15];
};
struct Stream_14385A5B0 : BaseA
{
    Stream_14385A5B0();
    virtual ~Stream_14385A5B0();   // 0x0000000143849480
    Buffer tBuffer;
};

// 0x000000014385A5B0
Stream_14385A5B0::Stream_14385A5B0() : BaseA(sub_0000000140884AA0(&tBuffer), false), tBuffer(2)
{
}
