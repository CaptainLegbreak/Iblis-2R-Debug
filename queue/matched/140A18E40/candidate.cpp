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
    BaseA(void*);   // 0x00000001403BEAF0
    virtual ~BaseA();
};
struct Buffer
{
    Buffer(int);   // 0x00000001403BEC80
    ~Buffer();
    void* aData[13];
};
struct Stream_140A18E40 : BaseA
{
    Stream_140A18E40(int nArg2);
    virtual ~Stream_140A18E40();   // 0x0000000140A1AFA0
    Buffer tBuffer;
};

// 0x0000000140A18E40
Stream_140A18E40::Stream_140A18E40(int nArg2) : BaseA(&tBuffer), tBuffer(nArg2 | 16)
{
}
