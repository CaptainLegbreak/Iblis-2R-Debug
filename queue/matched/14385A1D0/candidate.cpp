#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    void setstate(int, int);   // 0x000000014088C740
    char aRest[88];
};
void* sub_0000000143859FD0(void*);   // 0x0000000143859FD0
struct BaseA : virtual Ios
{
    BaseA(void*, bool);   // 0x0000000140885620
    virtual ~BaseA();
    void* pCount;
};
struct Buffer
{
    Buffer();   // 0x000000014385A180
    ~Buffer();
    void* Open(void*, int, int);   // 0x000000014385BEB0
    void* aData[19];
};
struct Stream_14385A1D0 : BaseA
{
    Stream_14385A1D0(void* pArg2, int nArg3, int nArg4);
    virtual ~Stream_14385A1D0();   // 0x000000014385A8C0
    Buffer tBuffer;
};

// 0x000000014385A1D0
Stream_14385A1D0::Stream_14385A1D0(void* pArg2, int nArg3, int nArg4) : BaseA(sub_0000000143859FD0(&tBuffer), false), tBuffer()
{
    if (!tBuffer.Open(pArg2, nArg3 | 1, nArg4))
    {
        setstate(2, 0);
    }
}
