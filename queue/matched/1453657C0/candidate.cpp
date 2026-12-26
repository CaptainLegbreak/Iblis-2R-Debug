#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001453656A0
    virtual ~Ios();   // 0x0000000145365B80
    char aRest[16];
};
struct BaseA : virtual Ios
{
    BaseA(void*);   // 0x0000000145365700
    virtual ~BaseA();
};
struct Buffer
{
    Buffer(int);   // 0x0000000145365920
    ~Buffer();
    void* aData[15];
};
struct Stream_1453657C0 : BaseA
{
    Stream_1453657C0(int nArg2);
    virtual ~Stream_1453657C0();   // 0x0000000145365BE0
    Buffer tBuffer;
};

// 0x00000001453657C0
Stream_1453657C0::Stream_1453657C0(int nArg2) : BaseA(&tBuffer), tBuffer(nArg2 | 16)
{
}
