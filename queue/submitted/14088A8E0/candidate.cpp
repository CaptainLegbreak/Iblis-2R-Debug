// <xiosbase> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.

struct ErrorCode
{
    ErrorCode(int, const void*) noexcept;
    int value;
    const void* category;
};
    ErrorCode MakeErrorCode(int _Errno) noexcept;   // 0x000000014088B4B0
struct Failure
{
    explicit Failure(const char* _Message, const ErrorCode& _Errcode);   // 0x0000000140886470
    ~Failure();   // 0x0000000140887080
    void _Raise() const;   // 0x0000000140592280
    void* vtbl;
    void* m08;
    void* m10;
    void* m18;
};
struct IosBase
{
    void clear(int _State, bool _Reraise);
    void* vtbl;
    size_t _Stdstr;
    int _Mystate;
    int _Except;
};

// 0x000000014088A8E0
void IosBase::clear(int _State, bool _Reraise)
{ // set state, possibly reraise exception
    _State &= 23;
    _Mystate             = _State;
    const auto _Filtered = _State & _Except;
    if (_Filtered) {
        if (_Reraise) {
        }

        const char* _Msg;
        if (_Filtered & 4) {
            _Msg = "ios_base::badbit set";
        } else if (_Filtered & 2) {
            _Msg = "ios_base::failbit set";
        } else {
            _Msg = "ios_base::eofbit set";
        }

        Failure(_Msg, MakeErrorCode(1))._Raise();
    }
}
