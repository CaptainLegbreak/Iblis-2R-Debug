// <fstream> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.

#include <string.h>
struct FILE;
    const size_t& MinSize(const size_t& _Left, const size_t& _Right) noexcept;
extern "C" size_t __cdecl fread(void*, size_t, size_t, FILE*);
extern "C" int __cdecl fgetc(FILE*);
extern "C" int __cdecl ungetc(int, FILE*);
    bool _Fgetc(char& _Byte, FILE* _File);   // 0x0000000143859EC0
    char* CopyChars(char* _First1, const char* _First2, size_t _Count) noexcept;
struct String
{
    String() noexcept;   // 0x0000000140885C30
    ~String();   // 0x0000000140886B70
    void push_back(char _Ch);   // 0x000000014088BDE0
    char* data() noexcept;   // 0x0000000143850770
    size_t size() const noexcept;   // 0x000000014088C800
    String& erase(size_t _Off, size_t _Count);   // 0x000000014385BC60
    char& front() noexcept;   // 0x000000014385BCB0
    char m00[40];
};

struct Codecvt
{
    int in(int& _State, const char* _First1, const char* _Last1, const char*& _Mid1, char* _First2, char* _Last2, char*& _Mid2) const;   // 0x000000014385BE20
};
struct StreamBuf
{
    virtual ~StreamBuf();
    char* gptr() const;   // 0x000000014088B300
    char* egptr() const;   // 0x000000014088ADB0
    char* _Gninc();   // 0x0000000140888C30
    __int64 _Gnavail() const;
    void gbump(int _Off);
    __int64 xsgetn(char* _Ptr, __int64 _Count);
    char m08[96];
};
    int Eof() noexcept;   // 0x000000014088AEB0
    int ToInt(const char& _Ch) noexcept;   // 0x000000014088C920
struct FileBuf : StreamBuf
{
    const Codecvt* _Pcvt;
    char _Mychar;
    bool _Wrotesome;
    int _State;
    int _State2;
    bool _Closef;
    FILE* _Myfile;
    void _Reset_back();   // 0x000000014385B8A0
    int uflow();
    __int64 xsgetnFile(char* _Ptr, __int64 _Count);
};

// 0x000000014385D110
int FileBuf::uflow() { // get an element from stream, point past it
    if (gptr() && gptr() < egptr()) {
        return ToInt(*_Gninc()); // return buffered
    }

    if (!_Myfile) {
        return Eof(); // no open C stream, fail
    }

    _Reset_back(); // revert from _Mychar buffer
    if (!_Pcvt) { // no codecvt facet, just get it
        char _Ch;
        return _Fgetc(_Ch, _Myfile) ? ToInt(_Ch) : Eof();
    }

    // build string until codecvt succeeds
    String _Str;

    for (;;) { // get using codecvt facet
        const char* _Src;
        int _Meta = fgetc(_Myfile);

        if (_Meta == -1) {
            return Eof(); // partial char?
        }

        _Str.push_back(static_cast<char>(_Meta)); // append byte and convert

        char _Ch;
        char* _Dest;
        switch (_Pcvt->in(_State, _Str.data(), _Str.data() + _Str.size(), _Src, &_Ch, &_Ch + 1,
            _Dest)) { // test result of converting one element
        case 1:
        case 0:
            if (_Dest != &_Ch) { // got an element, put back excess and deliver it
                auto _Nleft = _Str.data() + _Str.size() - _Src;
                while (0 < _Nleft) {
                    ungetc(_Src[--_Nleft], _Myfile);
                }

                return ToInt(_Ch);
            }

            _Str.erase(0, static_cast<size_t>(_Src - _Str.data())); // partial, discard used input
            break;

        case 3:
            // noconv is only possible if char is char, so we can use it directly
            return static_cast<int>(_Str.front());

        default:
            return Eof(); // conversion failed
        }
    }
}
