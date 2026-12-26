// <xlocnum> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.
#include <limits.h>
#include <string.h>

struct lconv { char* decimal_point; };
extern "C" lconv* __cdecl localeconv();
extern "C" double __cdecl frexp(double, int*);
extern "C" double __cdecl fabs(double);   // 0x0000000143AB2F50
    long double AbsLong(long double _Xx);
    long double FrexpLong(long double _Xx, int* _Yx);
    int AbsInt(int _Xx);
struct String
{
    String() noexcept;   // 0x0000000143833CA0
    String(size_t _Count, char _Ch);
    ~String();   // 0x0000000140886B70
    String& assign(String&& _Right);
    void resize(size_t _Newsize, char _Ch = 0);
    size_t size() const;   // 0x000000014088C800
    const char* c_str() const;
    char& Library_143834350(size_t _Off);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
    const char& at(size_t _Off) const;   // 0x0000000143834350
// iblis: differs a member of the C++ library whose name can't be written here
    String& insert(size_t _Off, size_t _Count, char _Ch);   // 0x000000014383B800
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
    __int64 width() const;   // 0x0000000143831160
    __int64 SetWidth(__int64 _Newwidth);   // 0x0000000143831120
    __int64 precision() const;
    Locale getloc() const;   // 0x000000014088B280
};
struct Ctype
{
    const char* widen(const char* _First, const char* _Last, char* _Dest) const;   // 0x000000014383BAA0
};
struct Numpunct
{
    String grouping() const;   // 0x000000014383B7C0
    char thousands_sep() const;   // 0x000000014383BA30
    char decimal_point() const;   // 0x0000000143838E10
    String truename() const;
    String falsename() const;
};
struct Out
{
    bool _Failed;
    void* _Strbuf;
};
    const Ctype& UseCtype(const Locale& _Loc);   // 0x00000001408851A0
    const Numpunct& UseNumpunct(const Locale& _Loc);   // 0x0000000143833B60
    int DesiredPrecision(__int64 _Precision, int _Float_flags);
    int DesiredPrecisionLong(__int64 _Precision, int _Float_flags);
    int Print(char* _Buf, size_t _Count, const char* _Format, ...);
struct NumPut
{
    virtual ~NumPut();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    char* _Ffmt(char* _Fmt, char _Spec, int _Flags) const;
    Out _Put(Out _Dest, const char* _Ptr, size_t _Count) const;   // 0x00000001438389D0
    Out _Rep(Out _Dest, char _Ch, size_t _Count) const;   // 0x0000000143838A80
    Out _Fput(Out _Dest, IosBase& _Iosbase, char _Fill, const char* _Buf, size_t _Count) const;
};

// 0x0000000143834A80
Out NumPut::_Fput(Out _Dest, IosBase& _Iosbase, char _Fill, const char* _Buf,
    size_t _Count) const { // put formatted floating-point to _Dest
    auto _Prefix = static_cast<size_t>(0 < _Count && (*_Buf == '+' || *_Buf == '-'));
    const char* _Exps;
    if ((_Iosbase.flags() & 0x3000) != 0x3000) {
        _Exps = "eE";
    } else { // correct for hexadecimal floating-point
        _Exps = "pP";
        if (_Prefix + 2 <= _Count && _Buf[_Prefix] == '0'
            && (_Buf[_Prefix + 1] == 'x' || _Buf[_Prefix + 1] == 'X')) {
            _Prefix += 2;
        }
    }
    const size_t _Eoff = strcspn(&_Buf[0], _Exps); // find exponent
    char _Dp[2]        = {"."};
    _Dp[0]             = localeconv()->decimal_point[0];
    const size_t _Poff = strcspn(&_Buf[0], &_Dp[0]); // find decimal point

    const Ctype& _Ctype_fac = UseCtype(_Iosbase.getloc());
    String _Groupstring(_Count, char(0)); // reserve space
    _Ctype_fac.widen(_Buf, _Buf + _Count, &_Groupstring.Library_143834350(0));

    const auto& _Punct_fac  = UseNumpunct(_Iosbase.getloc());
    const String _Grouping  = _Punct_fac.grouping();
    const char _Kseparator = _Punct_fac.thousands_sep();

    if (_Poff != _Count) {
        _Groupstring.Library_143834350(_Poff) = _Punct_fac.decimal_point();
    }

    size_t _Off     = _Poff == _Count ? _Eoff : _Poff;
    const char* _Pg = &_Grouping.at(0);
    while (*_Pg != CHAR_MAX && '\0' < *_Pg && static_cast<size_t>(*_Pg) < _Off - _Prefix) {
        // add thousands separator
        _Groupstring.insert(_Off -= *_Pg, 1, _Kseparator);
        if ('\0' < _Pg[1]) {
            ++_Pg; // not last group, advance
        }
    }

    _Count = _Groupstring.size();

    size_t _Fillcount;
    if (_Iosbase.width() <= 0 || static_cast<size_t>(_Iosbase.width()) <= _Count) {
        _Fillcount = 0;
    } else {
        _Fillcount = static_cast<size_t>(_Iosbase.width()) - _Count;
    }

    int _Adjustfield = _Iosbase.flags() & 0x1C0;
    if (_Adjustfield != 0x40 && _Adjustfield != 0x100) { // put leading fill
        _Dest      = _Rep(_Dest, _Fill, _Fillcount);
        _Fillcount = 0;
        _Dest      = _Put(_Dest, &_Groupstring.Library_143834350(0), _Prefix);
    } else if (_Adjustfield == 0x100) { // put internal fill
        _Dest      = _Put(_Dest, &_Groupstring.Library_143834350(0), _Prefix);
        _Dest      = _Rep(_Dest, _Fill, _Fillcount);
        _Fillcount = 0;
    } else {
        _Dest = _Put(_Dest, &_Groupstring.Library_143834350(0), _Prefix);
    }

    _Dest = _Put(_Dest, &_Groupstring.Library_143834350(_Prefix), _Count - _Prefix);
    _Iosbase.SetWidth(0);
    return _Rep(_Dest, _Fill, _Fillcount); // put trailing fill
}
