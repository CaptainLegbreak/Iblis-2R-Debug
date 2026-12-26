// iblis: std:c++17
#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001403BE8E0
    virtual ~Ios();   // 0x00000001403BF9E0
    char aRest[16];
};
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
struct BaseA : virtual Ios
{
    BaseA(void*);   // 0x00000001403BEA20
    virtual ~BaseA();
    void* pCount;
};
struct Buffer
{
    Buffer(void*, int);   // 0x0000000144B252B0
    ~Buffer();
    void* aData[13];
};
struct Stream_144B251B0 : BaseA
{
    Stream_144B251B0(void* pArg2, int nArg3);
    virtual ~Stream_144B251B0();   // 0x0000000144AF9C30
    Buffer tBuffer;
};

// 0x0000000144B251B0
Stream_144B251B0::Stream_144B251B0(void* pArg2, int nArg3) : BaseA(&tBuffer), tBuffer(sub_00000001403352C0(pArg2), nArg3 | 8)
{
}
