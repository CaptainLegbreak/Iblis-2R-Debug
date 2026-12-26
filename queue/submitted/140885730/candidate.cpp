// iblis: std:c++17
#pragma vtordisp(2)
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
namespace std
{
class ios_base
{
public:
    virtual ~ios_base();
    static void _Addstd(ios_base*);   // 0x00000001439F6070
};
}
struct Ios : std::ios_base
{
    Ios();   // 0x00000001408854D0
    virtual ~Ios();   // 0x0000000140886980
    char aRest[88];
};
// std::basic_ostream<char>, its constructor for an object that is not set up yet
struct Stream_140885730 : virtual Ios
{
    Stream_140885730(int nUninitialized, bool bAddStd);
    virtual ~Stream_140885730();   // 0x0000000140886AA0
};

// 0x0000000140885730
Stream_140885730::Stream_140885730(int nUninitialized, bool bAddStd)
{
    if (bAddStd)
    {
        std::ios_base::_Addstd(this);
    }
}
