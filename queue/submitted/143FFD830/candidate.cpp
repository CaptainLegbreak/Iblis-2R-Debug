// iblis: std:c++17
#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001403BE8E0
    virtual ~Ios();   // 0x00000001403BF9E0
    char aRest[16];
};
struct In : virtual Ios { In(void*, bool); void* p; };
struct Out : virtual Ios { Out(void*, bool); };
struct InOut : In, Out
{
    InOut(void*);   // 0x00000001403BE940
    virtual ~InOut();
};
struct Buffer
{
    Buffer(void*, int);   // 0x0000000143FFD7A0
    ~Buffer();
    void* aData[13];
};
struct Stream_143FFD830 : InOut
{
    Stream_143FFD830(void* pArg2, int nArg3);
    virtual ~Stream_143FFD830();   // 0x00000001403BFB50
    Buffer tBuffer;
};

// 0x0000000143FFD830
Stream_143FFD830::Stream_143FFD830(void* pArg2, int nArg3) : InOut(&tBuffer), tBuffer(pArg2, nArg3)
{
}
