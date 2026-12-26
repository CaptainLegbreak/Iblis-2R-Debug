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
    Buffer();   // 0x00000001431F0D00
    ~Buffer();
    void* aData[14];
};
struct Stream_144A98080 : BaseA
{
    Stream_144A98080();
    virtual ~Stream_144A98080();   // 0x00000001431F1C40
    Buffer tBuffer;
};

// 0x0000000144A98080
Stream_144A98080::Stream_144A98080() : BaseA(&tBuffer), tBuffer()
{
}
