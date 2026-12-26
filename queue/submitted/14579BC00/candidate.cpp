// iblis: std:c++17
#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001453656A0
    virtual ~Ios();   // 0x0000000145365B80
    char aRest[16];
};
struct In : virtual Ios { In(void*, bool); void* p; };
struct Out : virtual Ios { Out(void*, bool); };
struct InOut : In, Out
{
    InOut(void*);   // 0x000000014579BA50
    virtual ~InOut();
};
struct Buffer
{
    Buffer(int);   // 0x0000000145365920
    ~Buffer();
    void* aData[15];
};
struct Stream_14579BC00 : InOut
{
    Stream_14579BC00(int nArg2);
    virtual ~Stream_14579BC00();   // 0x000000014579BE00
    Buffer tBuffer;
};

// 0x000000014579BC00
Stream_14579BC00::Stream_14579BC00(int nArg2) : InOut(&tBuffer), tBuffer(nArg2)
{
}
