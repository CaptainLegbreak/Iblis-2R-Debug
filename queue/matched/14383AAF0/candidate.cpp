// <xlocnum> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.
#include <limits.h>
#include <string.h>

struct lconv { char* decimal_point; };
extern "C" lconv* __cdecl localeconv();
extern "C" double __cdecl frexp(double, int*);
extern "C" double __cdecl fabs(double);   // 0x0000000143AB2F50
    long double AbsLong(long double _Xx);   // 0x000000014383BAF0
    long double FrexpLong(long double _Xx, int* _Yx);   // 0x000000014383BB10
    int abs(int _Xx);   // 0x0000000143AAECE0
struct String
{
    String() noexcept;   // 0x0000000140885C30
    String(size_t _Count, char _Ch);
    ~String();   // 0x0000000140886B70
    String& assign(String&& _Right);
    void resize(size_t _Newsize, char _Ch = 0);   // 0x00000001419C5040
    size_t size() const;   // 0x000000014088C800
    const char* c_str() const;   // 0x000000014088A710
    char& operator[](size_t _Off);   // 0x00000001419B5B20
    const char& at(size_t _Off) const;
    String& insert(size_t _Off, size_t _Count, char _Ch);
    char m00[40];
};
struct Locale
{
    ~Locale();   // 0x00000001408870D0
    void* m00;
    void* m08;
};
struct IosBase
{
    int flags() const;   // 0x000000014088B100
    __int64 width() const;
    __int64 SetWidth(__int64 _Newwidth);
    __int64 precision() const;   // 0x000000014383B970
    Locale getloc() const;
};
struct Ctype
{
    const char* widen(const char* _First, const char* _Last, char* _Dest) const;
};
struct Numpunct
{
    String grouping() const;
    char thousands_sep() const;
    char decimal_point() const;
    String truename() const;
    String falsename() const;
};
struct Out
{
    bool _Failed;
    void* _Strbuf;
};
    const Ctype& UseCtype(const Locale& _Loc);
    const Numpunct& UseNumpunct(const Locale& _Loc);
    int DesiredPrecision(__int64 _Precision, int _Float_flags);
    int DesiredPrecisionLong(__int64 _Precision, int _Float_flags);   // 0x0000000143832CA0
    int Print(char* _Buf, size_t _Count, const char* _Format, ...);   // 0x000000014383BB70
struct NumPut
{
    virtual ~NumPut();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    char* _Ffmt(char* _Fmt, char _Spec, int _Flags) const;   // 0x00000001438348B0
    Out _Fput(Out _Dest, IosBase& _Iosbase, char _Fill, const char* _Buf, size_t _Count) const;   // 0x0000000143834A80
    Out _Put(Out _Dest, const char* _Ptr, size_t _Count) const;
    Out _Rep(Out _Dest, char _Ch, size_t _Count) const;
    Out PutValue( Out _Dest, IosBase& _Iosbase, char _Fill, long double _Val) const;
};

// 0x000000014383AAF0
Out NumPut::PutValue(
    Out _Dest, IosBase& _Iosbase, char _Fill, long double _Val) const { // put formatted long double to _Dest
    String _Buf;
    char _Fmt[8];
    const auto _Float_flags     = _Iosbase.flags() & 0x3000;
    const bool _Is_fixed        = _Float_flags == 0x2000;
    const bool _Is_hex          = _Float_flags == 0x3000;
    const __int64 _Precision = _Is_hex ? -1 : _Iosbase.precision(); // precision setting
    const int _Desired_precision =
        DesiredPrecisionLong(_Precision, _Float_flags); // desired precision
    size_t _Bufsize = static_cast<size_t>(_Desired_precision);
    if (_Is_fixed && 1e10 < AbsLong(_Val)) { // f or F format
        int _Ptwo;
        (void) FrexpLong(_Val, &_Ptwo);
        _Bufsize += abs(_Ptwo) * 30103L / 100000L;
    }

    _Buf.resize(_Bufsize + 50); // add fudge factor
    const auto _Ngen = static_cast<size_t>(Print(
        &_Buf[0], _Buf.size(), _Ffmt(_Fmt, 'L', _Iosbase.flags()), static_cast<int>(_Precision), _Val));

    return _Fput(_Dest, _Iosbase, _Fill, _Buf.c_str(), _Ngen);
}
