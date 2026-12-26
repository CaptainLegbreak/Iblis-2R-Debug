// iblis: std:c++17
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
    BaseA(void*, bool);   // 0x0000000140885620
    virtual ~BaseA();
    void* pCount;
};
struct Buffer
{
    Buffer(void*, int);   // 0x0000000140885CB0
    ~Buffer();
    void* aData[15];
};
struct Stream_1451B3C50 : BaseA
{
    Stream_1451B3C50(void* pArg2, int nArg3);
    virtual ~Stream_1451B3C50();   // 0x00000001451B5890
    Buffer tBuffer;
};

// 0x00000001451B3C50
Stream_1451B3C50::Stream_1451B3C50(void* pArg2, int nArg3) : BaseA(sub_0000000140884AA0(&tBuffer), false), tBuffer(pArg2, nArg3 | 1)
{
}
