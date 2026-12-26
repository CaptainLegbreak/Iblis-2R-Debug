#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    char aRest[88];
};
void* sub_0000000140884AA0(void*);   // 0x0000000140884AA0
struct In : virtual Ios { In(void*, bool); void* p; };
struct Out : virtual Ios { Out(void*, bool); };
struct InOut : In, Out
{
    InOut(void*);   // 0x0000000140885510
    virtual ~InOut();
};
struct Buffer
{
    Buffer(int);   // 0x000000014382ECB0
    ~Buffer();
    void* aData[15];
};
struct Stream_14382ED30 : InOut
{
    Stream_14382ED30();
    virtual ~Stream_14382ED30();   // 0x0000000140886C40
    Buffer tBuffer;
};

// 0x000000014382ED30
Stream_14382ED30::Stream_14382ED30() : InOut(sub_0000000140884AA0(&tBuffer)), tBuffer(3)
{
}
