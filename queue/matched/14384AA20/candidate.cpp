// <ostream> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.

struct Out
{
    Out(struct StreamBuf* _Sb) noexcept;   // 0x0000000143833F60
    bool failed() const;   // 0x000000014383B690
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
    int sputc(char _Ch);
    __int64 sputn(const char* _Ptr, __int64 _Count);
};
struct IosBase
{
    virtual ~IosBase();
    int flags() const;
    __int64 width() const;
    __int64 SetWidth(__int64 _Newwidth);
    Locale getloc() const;   // 0x000000014088B280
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
    Out PutSize(Out _Dest, IosBase& _Iosbase, char _Fill, unsigned __int64 _Val) const;   // 0x0000000143851650
};
    const NumPut& UseNumPut(const Locale& _Loc);   // 0x0000000143833A20
    bool SameInt(const int& _Left, const int& _Right) noexcept;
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
    Ostream& operator<<(unsigned __int64 _Val);
    char m08[8];
};

// 0x000000014384AA20
Ostream& Ostream::operator<<(unsigned long long _Val) { // insert an unsigned long long
    int _State = 0;
    const Ostream::sentry _Ok(*this);

    if (_Ok.Ok()) { // state okay, use facet to insert
        const NumPut& _Nput_fac = UseNumPut(this->getloc());

        {
        if (_Nput_fac.PutSize(Out(this->rdbuf()), *this, this->fill(), _Val).failed()) {
            _State |= 4;
        }
        }
    }

    this->setstate(_State);
    return *this;
}
