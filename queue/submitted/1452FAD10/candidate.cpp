// iblis: std:c++17
#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    char aRest[88];
};
void* sub_0000000143859FD0(void*);   // 0x0000000143859FD0
struct BaseA : virtual Ios
{
    BaseA(void*, bool);   // 0x000000014385A4B0
    virtual ~BaseA();
};
struct Buffer
{
    Buffer();   // 0x000000014385A180
    ~Buffer();
    void* aData[19];
};
struct Stream_1452FAD10 : BaseA
{
    Stream_1452FAD10();
    virtual ~Stream_1452FAD10();   // 0x000000014385A970
    Buffer tBuffer;
};

// 0x00000001452FAD10
Stream_1452FAD10::Stream_1452FAD10() : BaseA(sub_0000000143859FD0(&tBuffer), false), tBuffer()
{
}
