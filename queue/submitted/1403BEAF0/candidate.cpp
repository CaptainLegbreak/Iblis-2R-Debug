// iblis: std:c++17
#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001403BE8E0
    virtual ~Ios();   // 0x00000001403BF9E0
    void Init(void*);   // 0x00000001403C3170
    char aRest[16];
};
struct Stream_1403BEAF0 : virtual Ios
{
    Stream_1403BEAF0(void* pArg2);
    virtual ~Stream_1403BEAF0();   // 0x00000001403BFAA0
};

// 0x00000001403BEAF0
Stream_1403BEAF0::Stream_1403BEAF0(void* pArg2)
{
    Init(pArg2);
}
