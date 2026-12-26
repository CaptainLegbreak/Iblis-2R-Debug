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
    String() noexcept;   // 0x0000000140885C30
    String(size_t _Count, char _Ch);
    ~String();   // 0x0000000140886B70
    String& assign(String&& _Right);   // 0x0000000143831AB0
    void resize(size_t _Newsize, char _Ch = 0);
    size_t size() const;   // 0x000000014088C800
    const char* c_str() const;   // 0x000000014088A710
    char& operator[](size_t _Off);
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
    __int64 width() const;   // 0x0000000143831160
    __int64 SetWidth(__int64 _Newwidth);   // 0x0000000143831120
    __int64 precision() const;
    Locale getloc() const;   // 0x000000014088B280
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
    String truename() const;   // 0x000000014383BA60
    String falsename() const;   // 0x000000014383B6B0
};
struct Out
{
    bool _Failed;
    void* _Strbuf;
};
    const Ctype& UseCtype(const Locale& _Loc);
    const Numpunct& UseNumpunct(const Locale& _Loc);   // 0x0000000143833B60
    int DesiredPrecision(__int64 _Precision, int _Float_flags);
    int DesiredPrecisionLong(__int64 _Precision, int _Float_flags);
    int Print(char* _Buf, size_t _Count, const char* _Format, ...);
struct NumPut
{
    virtual ~NumPut();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();virtual void vf3();virtual void vf4();virtual void vf5();virtual void vf6();virtual void vf7();
    virtual Out do_put(Out _Dest, IosBase& _Iosbase, char _Fill, long _Val) const;
    char* _Ffmt(char* _Fmt, char _Spec, int _Flags) const;
    Out _Fput(Out _Dest, IosBase& _Iosbase, char _Fill, const char* _Buf, size_t _Count) const;
    Out _Put(Out _Dest, const char* _Ptr, size_t _Count) const;   // 0x00000001438389D0
    Out _Rep(Out _Dest, char _Ch, size_t _Count) const;   // 0x0000000143838A80
    Out PutValue( Out _Dest, IosBase& _Iosbase, char _Fill, bool _Val) const;
};

// 0x000000014383B160
Out NumPut::PutValue(
    Out _Dest, IosBase& _Iosbase, char _Fill, bool _Val) const { // put formatted bool to _Dest
    if (!(_Iosbase.flags() & 0x4000)) {
        return do_put(_Dest, _Iosbase, _Fill, static_cast<long>(_Val));
    } else { // put "false" or "true"
        const auto& _Punct_fac = UseNumpunct(_Iosbase.getloc());
        String _Str;
        if (_Val) {
            _Str.assign(_Punct_fac.truename());
        } else {
            _Str.assign(_Punct_fac.falsename());
        }

        size_t _Fillcount;
        if (_Iosbase.width() <= 0 || static_cast<size_t>(_Iosbase.width()) <= _Str.size()) {
            _Fillcount = 0;
        } else {
            _Fillcount = static_cast<size_t>(_Iosbase.width()) - _Str.size();
        }

        if ((_Iosbase.flags() & 0x1C0) != 0x40) { // put leading fill
            _Dest      = _Rep(_Dest, _Fill, _Fillcount);
            _Fillcount = 0;
        }
        _Dest = _Put(_Dest, _Str.c_str(), _Str.size()); // put field
        _Iosbase.SetWidth(0);
        return _Rep(_Dest, _Fill, _Fillcount); // put trailing fill
    }
}
