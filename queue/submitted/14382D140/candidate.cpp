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
    __int64 sputn(const char* _Ptr, __int64 _Count);   // 0x00000001438310E0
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
    size_t length_14088B460(const char* _First) noexcept;   // 0x000000014088B460
// iblis: differs a member of the C++ library whose name can't be written here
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

// 0x000000014382D140
Ostream& WriteText(Ostream& _Ostr,
    const char* _Val) { // insert NTBS into char stream

    int _State = 0;
    __int64 _Count        = static_cast<__int64>(length_14088B460(_Val));
    __int64 _Pad          = _Ostr.width() <= 0 || _Ostr.width() <= _Count ? 0 : _Ostr.width() - _Count;
    const Ostream::sentry _Ok(_Ostr);

    if (!_Ok.Ok()) {
        _State |= 4;
    } else { // state okay, insert
        {
        if ((_Ostr.flags() & 0x1C0) != 0x40) {
            for (; 0 < _Pad; --_Pad) { // pad on left
                if (SameInt(Eof(), _Ostr.rdbuf()->_Pnavail(_Ostr.fill()))) {
                    _State |= 4; // insertion failed, quit
                    break;
                }
            }
        }

        if (_State == 0 && _Ostr.rdbuf()->sputn(_Val, _Count) != _Count) {
            _State |= 4;
        }

        if (_State == 0) {
            for (; 0 < _Pad; --_Pad) { // pad on right
                if (SameInt(Eof(), _Ostr.rdbuf()->_Pnavail(_Ostr.fill()))) {
                    _State |= 4; // insertion failed, quit
                    break;
                }
            }
        }

        _Ostr.SetWidth(0);
        }
    }

    _Ostr.setstate(_State);
    return _Ostr;
}
