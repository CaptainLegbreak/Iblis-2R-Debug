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
struct BaseB : virtual Ios
{
    BaseB(void*);   // 0x00000001403BEAF0
    virtual ~BaseB();
};
struct Stream_1403BE940 : BaseA, BaseB
{
    Stream_1403BE940(void* pArg2);
    virtual ~Stream_1403BE940();   // 0x00000001403BFA10
};

// 0x00000001403BE940
Stream_1403BE940::Stream_1403BE940(void* pArg2) : BaseA(pArg2), BaseB(pArg2)
{
}
