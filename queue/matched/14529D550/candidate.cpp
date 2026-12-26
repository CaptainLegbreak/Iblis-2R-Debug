// iblis: std:c++17
#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001403BE8E0
    virtual ~Ios();   // 0x00000001403BF9E0
    void Init(int);   // 0x00000001403C4560
    char aRest[16];
};
void* c_str(void*);   // 0x000000014033DC20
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
    void* Open(void*, int);   // 0x00000001431F62D0
    void* aData[14];
};
struct Stream_14529D550 : BaseA
{
    Stream_14529D550(void* pArg2, int nArg3);
    virtual ~Stream_14529D550();   // 0x00000001451E1230
    Buffer tBuffer;
};

// 0x000000014529D550
Stream_14529D550::Stream_14529D550(void* pArg2, int nArg3) : BaseA(&tBuffer), tBuffer()
{
    if (!tBuffer.Open(c_str(pArg2), nArg3 | 8))
    {
        Init(4);
    }
}
