// iblis: std:c++17
#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001403BE8E0
    virtual ~Ios();   // 0x00000001403BF9E0
    char aRest[16];
};
struct BaseA : virtual Ios
{
    BaseA(void*);   // 0x00000001403BEA20
    virtual ~BaseA();
    void* pCount;
};
struct Buffer
{
    Buffer();   // 0x00000001431F0D00
    ~Buffer();
    void* aData[14];
};
struct Stream_1451E0FE0 : BaseA
{
    Stream_1451E0FE0();
    virtual ~Stream_1451E0FE0();   // 0x00000001451E1230
    Buffer tBuffer;
};

// 0x00000001451E0FE0
Stream_1451E0FE0::Stream_1451E0FE0() : BaseA(&tBuffer), tBuffer()
{
}
