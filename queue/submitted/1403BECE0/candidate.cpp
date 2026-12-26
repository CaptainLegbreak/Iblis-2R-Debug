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
    Buffer(int);   // 0x00000001403BEC80
    ~Buffer();
    void* aData[13];
};
struct Stream_1403BECE0 : InOut
{
    Stream_1403BECE0(int nArg2);
    virtual ~Stream_1403BECE0();   // 0x00000001403BFB50
    Buffer tBuffer;
};

// 0x00000001403BECE0
Stream_1403BECE0::Stream_1403BECE0(int nArg2) : InOut(&tBuffer), tBuffer(nArg2)
{
}
