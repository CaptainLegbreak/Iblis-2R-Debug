#pragma vtordisp(off)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Ios
{
    Ios();   // 0x00000001453656A0
    virtual ~Ios();   // 0x0000000145365B80
    void Init(void*);   // 0x0000000145366560
    char aRest[16];
};
struct Stream_145365700 : virtual Ios
{
    Stream_145365700(void* pArg2);
    virtual ~Stream_145365700();   // 0x0000000145365BB0
};

// 0x0000000145365700
Stream_145365700::Stream_145365700(void* pArg2)
{
    Init(pArg2);
}
