// <ostream> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.

struct Out
{
    Out(struct StreamBuf* _Sb) noexcept;
    bool failed() const;
    bool _Failed;
    void* _Strbuf;
};
struct Locale
{
    ~Locale();   // 0x00000001408870D0
    void* m00;
    void* m08;
};
struct StreamBuf
{
    virtual ~StreamBuf();
    int _Pnavail(char _Ch);   // 0x0000000143831040
    __int64 sputn(const char* _Ptr, __int64 _Count);
};
struct IosBase
{
    virtual ~IosBase();
    int flags() const;   // 0x000000014088B100
    __int64 width() const;   // 0x0000000143831160
    __int64 SetWidth(__int64 _Newwidth);   // 0x0000000143831120
    Locale getloc() const;
    char m08[64];
};
struct Ios : IosBase
{
    void setstate(int _State, bool _Reraise = false);   // 0x000000014088C740
    char fill() const;   // 0x0000000143830C70
    StreamBuf* rdbuf() const;   // 0x000000014088BF10
};
struct NumPut
{
    Out put(Out _Dest, IosBase& _Iosbase, char _Fill, long _Val) const;
    Out PutSize(Out _Dest, IosBase& _Iosbase, char _Fill, unsigned __int64 _Val) const;
};
    const NumPut& UseNumPut(const Locale& _Loc);
    int Eof() noexcept;   // 0x000000014088AEB0
    bool SameInt(const int& _Left, const int& _Right) noexcept;   // 0x000000014088AF40
    size_t Length(const char* _First) noexcept;
struct Ostream : virtual Ios
{
    struct sentry
    {
        explicit sentry(Ostream& _Ostr);   // 0x00000001408866B0
        ~sentry() noexcept;   // 0x00000001408871A0
        bool Ok() const;   // 0x0000000140887680
        Ostream& _Myostr;
        bool _Ok;
    };
    char m08[8];
};

// 0x0000000143832380
Ostream& WriteChar(
    Ostream& _Ostr, char _Ch) { // insert a char into char stream

    int _State = 0;
    const Ostream::sentry _Ok(_Ostr);

    if (_Ok.Ok()) { // state okay, insert
        __int64 _Pad = _Ostr.width() <= 1 ? 0 : _Ostr.width() - 1;

        {
        if ((_Ostr.flags() & 0x1C0) != 0x40) {
            for (; _State == 0 && 0 < _Pad; --_Pad) { // pad on left
                if (SameInt(Eof(), _Ostr.rdbuf()->_Pnavail(_Ostr.fill()))) {
                    _State |= 4;
                }
            }
        }

        if (_State == 0 && SameInt(Eof(), _Ostr.rdbuf()->_Pnavail(_Ch))) {
            _State |= 4;
        }

        for (; _State == 0 && 0 < _Pad; --_Pad) { // pad on right
            if (SameInt(Eof(), _Ostr.rdbuf()->_Pnavail(_Ostr.fill()))) {
                _State |= 4;
            }
        }
        }
    }

    _Ostr.SetWidth(0);
    _Ostr.setstate(_State);
    return _Ostr;
}
