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
struct In : virtual Ios { In(void*, bool); void* p; };
struct Out : virtual Ios { Out(void*, bool); };
struct InOut : In, Out
{
    InOut(void*);   // 0x0000000140885510
    virtual ~InOut();
};
struct Buffer
{
    Buffer(void*, int);   // 0x0000000140885CB0
    ~Buffer();
    void* aData[15];
};
struct Stream_140885D70 : InOut
{
    Stream_140885D70(void* pArg2, int nArg3);
    virtual ~Stream_140885D70();   // 0x0000000140886C40
    Buffer tBuffer;
};

// 0x0000000140885D70
Stream_140885D70::Stream_140885D70(void* pArg2, int nArg3) : InOut(sub_0000000140884AA0(&tBuffer)), tBuffer(pArg2, nArg3)
{
}
