// ImfFastHuf.cpp of OpenEXR 2.2.1 (BSD-3-Clause, Industrial Light & Magic), with the declarations it needs.
#define _HAS_EXCEPTIONS 0
#define NOMINMAX
#define _CRT_SECURE_NO_WARNINGS

// what the units need of <exception> as it is without exceptions: the image has the C++17 units' copy of _Raise
#define _EXCEPTION_
#include <yvals.h>
#include <type_traits>
#include <malloc.h>
#include <stdlib.h>
namespace stdext
{
class exception
{
  public:
    explicit exception(const char* _Message = "unknown", int = 1) noexcept : _Ptr(_Message) {}
    exception(const exception& _Right) noexcept : _Ptr(_Right._Ptr) {}
    exception& operator=(const exception& _Right) noexcept
    {
        _Ptr = _Right._Ptr;
        return *this;
    }
    virtual ~exception() noexcept {}
    virtual const char* what() const noexcept
    {
        return _Ptr ? _Ptr : "unknown exception";
    }
    [[noreturn]] void _Raise() const;   // 0x0000000140592280

  protected:
    virtual void _Doraise() const {}
    const char* _Ptr;
};
class bad_exception : public exception
{
  public:
    bad_exception(const char* _Message = "bad exception") noexcept : exception(_Message) {}
    virtual ~bad_exception() noexcept {}

  protected:
    virtual void _Doraise() const override;
};
class bad_alloc : public exception
{
  public:
    bad_alloc() noexcept : exception("bad allocation", 1) {}
    virtual ~bad_alloc() noexcept {}

  private:
    friend class bad_array_new_length;
    bad_alloc(const char* _Message) noexcept : exception(_Message, 1) {}

  protected:
    virtual void _Doraise() const override;   // 0x0000000140591B10
};
class bad_array_new_length : public bad_alloc
{
  public:
    bad_array_new_length() noexcept : bad_alloc("bad array new length") {}
};
}
namespace std
{
typedef void(__cdecl* terminate_handler)();
[[noreturn]] void __cdecl terminate() noexcept;
using stdext::exception;
using stdext::bad_alloc;
using stdext::bad_array_new_length;
using stdext::bad_exception;
[[noreturn]] inline void _Throw_bad_array_new_length()
{
    _THROW(bad_array_new_length{});
}
}
#include <limits.h>
#include <string.h>
#include <assert.h>
#include <math.h>
#include <vector>
#include <typeinfo>
#include <iosfwd>

void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
void operator delete[](void*) noexcept;   // 0x00000001437D56D0

// vcruntime's own definition (std_type_info_static.cpp): the types this unit throws refer to its vtable
type_info::~type_info() noexcept
{
}

// std::string by its members' addresses: the image has the C++17 units' copies of its constructors
namespace std
{
struct _Tag
{
    char c;
};
struct _Equal
{
    bool value[0 + 1];
};
struct _Al
{
    char c;
};
struct _ProxyAl
{
    _ProxyAl(const _Al& al);   // 0x0000000140883AD0
};
struct _Val
{
    void _Alloc_proxy(const _ProxyAl& al);   // 0x0000000140883C50
    void* _Myproxy;
    union _Bxty
    {
        char _Buf[16];
        char* _Ptr;
        char _Alias[16];
    } _Bx;
    unsigned long long _Mysize;
    unsigned long long _Myres;
};
struct _Pair
{
    void _Make(_Tag);   // 0x0000000140883990
    void _Make_from(_Tag, const _Al& al);   // 0x0000000140883B40
    ~_Pair();   // 0x0000000140886880
    _Val _Myval2;
};
struct _ProxyPtr
{
    _ProxyPtr(const _ProxyAl& al, _Val& val);   // 0x0000000140590760
    ~_ProxyPtr();   // 0x0000000140590EC0
    void _Release();   // 0x0000000140592340
    void *a, *b;
};
_Al& _Select(_Al* result, const _Al& al);   // 0x000000014088C5C0
void* _Move(void* al);   // 0x0000000140885160
void _Delete_plain(void* al, void* p);   // 0x000000014058ECD0

template <class E, class T = char_traits<E>, class A = allocator<E>> class basic_string;
typedef basic_string<char, char_traits<char>, allocator<char>> string;

template <> class basic_string<char, char_traits<char>, allocator<char>>
{
  public:
    basic_string()
    {
        _Pair* p = &_Mypair;
        _Tag tag;
        p->_Make(tag);
        _Val* v = &_Mypair._Myval2;
        v->_Alloc_proxy(_ProxyAl(_Getal()));
        _Tidy_init();
    }
    basic_string(const char* const _Ptr)
    {
        _Pair* p = &_Mypair;
        _Tag tag;
        p->_Make(tag);
        _ProxyAl al(_Getal());
        _ProxyAl& _Alproxy = al;
        _ProxyPtr _Proxy(_Alproxy, _Mypair._Myval2);
        _Tidy_init();
        assign(_Ptr);
        _Proxy._Release();
    }
    basic_string(const basic_string& _Right)
    {
        _Pair* p = &_Mypair;
        _Al al0;
        const _Al& q = _Select(&al0, _Right._Getal_const());
        _Tag tag;
        _Tag t = tag;
        p->_Make_from(t, q);
        _ProxyAl al(_Getal());
        _ProxyAl& _Alproxy = al;
        _ProxyPtr _Proxy(_Alproxy, _Mypair._Myval2);
        _Construct_lv_contents(_Right);
        _Proxy._Release();
    }
    basic_string(basic_string&& _Right)
    {
        _Pair* p = &_Mypair;
        const _Al& q = *(_Al*)_Move(&_Right._Getal());
        _Tag tag;
        _Tag t = tag;
        p->_Make_from(t, q);
        _Val* v = &_Mypair._Myval2;
        v->_Alloc_proxy(_ProxyAl(_Getal()));
        _Take_contents(_Right, _Equal{});
    }
    ~basic_string()
    {
        _Tidy_deallocate();
        _ProxyAl al(_Getal());
        _ProxyAl& _Alproxy = al;
        void* p = _Mypair._Myval2._Myproxy;
        _Mypair._Myval2._Myproxy = 0;
        _Delete_plain(&_Alproxy, p);
    }
    basic_string& assign(const char* const _Ptr);   // 0x000000014088A520
    basic_string& operator=(const basic_string& _Right);
    basic_string& operator=(basic_string&& _Right);
    basic_string& operator=(const char* const _Ptr)
    {
        return assign(_Ptr);
    }
    basic_string& operator+=(const basic_string& _Right)
    {
        return append(_Right);
    }
    basic_string& operator+=(const char* const _Ptr)
    {
        return append(_Ptr);
    }
    basic_string& append(const basic_string& _Right);
    basic_string& append(const char* const _Ptr);
    basic_string substr(const unsigned long long _Off = 0, const unsigned long long _Count = npos) const;
    basic_string& erase(const unsigned long long _Off, const unsigned long long _Count);
    basic_string& erase(const unsigned long long _Off = 0);
    unsigned long long find(const char _Ch, const unsigned long long _Off = 0) const;
    unsigned long long find(const basic_string& _Right, const unsigned long long _Off = 0) const;
    unsigned long long rfind(const char _Ch, const unsigned long long _Off = npos) const;
    int compare(const basic_string& _Right) const;
    const char* c_str() const;
    const char* data() const;
    bool empty() const;
    unsigned long long size() const
    {
        return _Mypair._Myval2._Mysize;
    }
    unsigned long long length() const
    {
        return _Mypair._Myval2._Mysize;
    }
    void resize(const unsigned long long _New_size, const char _Ch = 0);
    void clear();
    char& operator[](const unsigned long long _Off);
    const char& operator[](const unsigned long long _Off) const;
    static const unsigned long long npos = static_cast<unsigned long long>(-1);

  private:
    void _Construct_lv_contents(const basic_string& _Right);   // 0x0000000140888470
    void _Take_contents(basic_string& _Right, _Equal);   // 0x0000000140889A00
    void _Tidy_init();   // 0x0000000140889ED0
    void _Tidy_deallocate();   // 0x0000000140889DE0
    _Al& _Getal();   // 0x0000000140888870
    const _Al& _Getal_const() const;   // 0x00000001408888A0
    _Pair _Mypair;
};

string operator+(const string& _Left, const string& _Right);
string operator+(const string& _Left, const char* const _Right);
string operator+(string&& _Left, const char* const _Right);
string operator+(string&& _Left, const string& _Right);
string operator+(const char* const _Left, const string& _Right);
bool operator==(const string& _Left, const string& _Right);
bool operator==(const string& _Left, const char* const _Right);
bool operator!=(const string& _Left, const string& _Right);
bool operator!=(const string& _Left, const char* const _Right);
bool operator<(const string& _Left, const string& _Right);
}

namespace Imath
{
typedef unsigned __int64 Int64;

}

namespace Imf
{
using Imath::Int64;

}

namespace Imf
{
class FastHufDecoder
{
  public:

    static const int MAX_CODE_LEN = 58;

    static const int TABLE_LOOKUP_BITS = 12;

    FastHufDecoder (const char*& table,
                    int numBytes,
                    int minSymbol,
                    int maxSymbol,
                    int rleSymbol);

    ~FastHufDecoder ();

    static bool enabled ();

    void decode (const unsigned char *src,
                 int numSrcBits,
                 unsigned short *dst,
                 int numDstElems);

  private:

    void  buildTables (Int64*, Int64*);   // 0x00000001439A0800
    void  refill (Int64&, int, Int64&, int&, const unsigned char *&, int&);
    Int64 readBits (int, Int64&, int&, const char *&);

    int             _rleSymbol;

    int             _numSymbols;

    unsigned char   _minCodeLength;
    unsigned char   _maxCodeLength;

    int            *_idToSymbol;

    Int64 _ljBase[MAX_CODE_LEN + 1];

    Int64 _ljOffset[MAX_CODE_LEN +1 ];

    int            _tableSymbol[1 << TABLE_LOOKUP_BITS];
    unsigned char  _tableCodeLen[1 << TABLE_LOOKUP_BITS];
    Int64          _tableMin;
};

}

namespace Iex
{
class BaseExc;

class InputExc;

}

namespace Iex
{
class BaseExc: public std::string, public std::exception
{
  public:

    BaseExc (const char *s = 0) throw();
    BaseExc (const std::string &s) throw();
    BaseExc (std::stringstream &s) throw();

    BaseExc (const BaseExc &be) throw();   // 0x00000001438315D0
    virtual ~BaseExc () throw ();

    virtual const char * what () const throw ();

    BaseExc &            assign (std::stringstream &s);
    BaseExc &            operator = (std::stringstream &s);

    BaseExc &            append (std::stringstream &s);
    BaseExc &            operator += (std::stringstream &s);

    BaseExc &            assign (const char *s);
    BaseExc &            operator = (const char *s);

    BaseExc &            append (const char *s);
    BaseExc &            operator += (const char *s);

    const std::string &  stackTrace () const;

  private:

    std::string                     _stackTrace;
};

class InputExc: public BaseExc
{
  public:
    InputExc() throw();
    InputExc (const char* text) throw();   // 0x0000000143859070
    InputExc (const std::string &text) throw();
    InputExc (std::stringstream &text) throw();
    InputExc (const InputExc &other) throw();   // 0x0000000143848B50
    ~InputExc() throw();   // 0x0000000143849650
};

inline BaseExc &
BaseExc::operator = (std::stringstream &s)
{
    return assign (s);
}

inline BaseExc &
BaseExc::operator += (std::stringstream &s)
{
    return append (s);
}

inline BaseExc &
BaseExc::assign (const char *s)
{
    std::string::assign(s);
    return *this;
}

inline BaseExc &
BaseExc::operator = (const char *s)
{
    return assign(s);
}

inline BaseExc &
BaseExc::append (const char *s)
{
    std::string::append(s);
    return *this;
}

inline BaseExc &
BaseExc::operator += (const char *s)
{
    return append(s);
}

inline const std::string &
BaseExc::stackTrace () const
{
    return _stackTrace;
}

}

template <> void std::vector<unsigned __int64, class std::allocator<unsigned __int64>>::push_back(unsigned __int64 &&);   // 0x00000001439A1BC0
template <> void std::_Container_base12::_Alloc_proxy<class std::allocator<struct std::_Container_proxy>>(class std::allocator<struct std::_Container_proxy> &&);   // 0x0000000140883C50

namespace Imf
{
// 0x000000014399F7E0
FastHufDecoder::FastHufDecoder(const char *&table,
     int numBytes,
     int minSymbol,
     int maxSymbol,
     int rleSymbol)
:
    _rleSymbol (rleSymbol),
    _numSymbols (0),
    _minCodeLength (255),
    _maxCodeLength (0),
    _idToSymbol (0)
{

    std::vector<Int64> symbols;

    Int64 base[MAX_CODE_LEN + 1];

    Int64 offset[MAX_CODE_LEN + 1];

    size_t codeCount[MAX_CODE_LEN + 1];

    for (int i = 0; i <= MAX_CODE_LEN; ++i)
    {
        codeCount[i] = 0;
        base[i]      = 0xffffffffffffffffL;
        offset[i]    = 0;
    }

    const char *currByte     = table;
    Int64       currBits     = 0;
    int         currBitCount = 0;

    const int SHORT_ZEROCODE_RUN = 59;
    const int LONG_ZEROCODE_RUN  = 63;
    const int SHORTEST_LONG_RUN  = 2 + LONG_ZEROCODE_RUN - SHORT_ZEROCODE_RUN;

    for (Int64 symbol = minSymbol; symbol <= maxSymbol; symbol++)
    {
        if (currByte - table > numBytes)
        {
            throw Iex::InputExc ("Error decoding Huffman table "
                                 "(Truncated table data).");
        }

        Int64 codeLen = readBits (6, currBits, currBitCount, currByte);

        if (codeLen == (Int64) LONG_ZEROCODE_RUN)
        {
            if (currByte - table > numBytes)
            {
                throw Iex::InputExc ("Error decoding Huffman table "
                                     "(Truncated table data).");
            }

            int runLen = readBits (8, currBits, currBitCount, currByte) +
                         SHORTEST_LONG_RUN;

            if (symbol + runLen > maxSymbol + 1)
            {
                throw Iex::InputExc ("Error decoding Huffman table "
                                     "(Run beyond end of table).");
            }

            symbol += runLen - 1;

        }
        else if (codeLen >= (Int64) SHORT_ZEROCODE_RUN)
        {
            int runLen = codeLen - SHORT_ZEROCODE_RUN + 2;

            if (symbol + runLen > maxSymbol + 1)
            {
                throw Iex::InputExc ("Error decoding Huffman table "
                                     "(Run beyond end of table).");
            }

            symbol += runLen - 1;

        }
        else if (codeLen != 0)
        {
            symbols.push_back ((symbol << 6) | (codeLen & 63));

            if (codeLen < _minCodeLength)
                _minCodeLength = codeLen;

            if (codeLen > _maxCodeLength)
                _maxCodeLength = codeLen;

            codeCount[codeLen]++;
        }
    }

    for (int i = 0; i < MAX_CODE_LEN; ++i)
        _numSymbols += codeCount[i];

    table = currByte;

    {
        double* countTmp = new double[_maxCodeLength+1];

        for (int l = _minCodeLength; l <= _maxCodeLength; ++l)
        {
            countTmp[l] = (double)codeCount[l] *
                          (double)(2 << (_maxCodeLength-l));
        }

        for (int l = _minCodeLength; l <= _maxCodeLength; ++l)
        {
            double tmp = 0;

            for (int k =l + 1; k <= _maxCodeLength; ++k)
                tmp += countTmp[k];

            tmp /= (double)(2 << (_maxCodeLength - l));

            base[l] = (Int64)ceil (tmp);
        }

        delete [] countTmp;
    }

    offset[_maxCodeLength] = 0;

    for (int i= _maxCodeLength - 1; i >= _minCodeLength; i--)
        offset[i] = offset[i + 1] + codeCount[i + 1];

    _idToSymbol = new int[_numSymbols];

    Int64 mapping[MAX_CODE_LEN + 1];
    for (int i = 0; i < MAX_CODE_LEN + 1; ++i)
        mapping[i] = -1;
    for (int i = _minCodeLength; i <= _maxCodeLength; ++i)
        mapping[i] = offset[i];

    for (std::vector<Int64>::const_iterator i = symbols.begin();
         i != symbols.end();
         ++i)
    {
        int codeLen = *i & 63;
        int symbol  = *i >> 6;

        if (mapping[codeLen] >= _numSymbols)
            throw Iex::InputExc ("Huffman decode error "
                                  "(Invalid symbol in header).");

        _idToSymbol[mapping[codeLen]] = symbol;
        mapping[codeLen]++;
    }

    buildTables(base, offset);
}

#define READ64(c) \
    ((Int64)(c)[0] << 56) | ((Int64)(c)[1] << 48) | ((Int64)(c)[2] << 40) | \
    ((Int64)(c)[3] << 32) | ((Int64)(c)[4] << 24) | ((Int64)(c)[5] << 16) | \
    ((Int64)(c)[6] <<  8) | ((Int64)(c)[7] )
inline void
FastHufDecoder::refill
    (Int64 &buffer,
     int numBits,
     Int64 &bufferBack,
     int &bufferBackNumBits,
     const unsigned char *&currByte,
     int &currBitsLeft)
{

    buffer |= bufferBack >> (64 - numBits);

    if (bufferBackNumBits < numBits)
    {
        numBits -= bufferBackNumBits;

        if (currBitsLeft >= 64)
        {
            bufferBack        = READ64 (currByte);
            bufferBackNumBits = 64;
            currByte         += sizeof (Int64);
            currBitsLeft     -= 8 * sizeof (Int64);

        }
        else
        {
            bufferBack        = 0;
            bufferBackNumBits = 64;

            Int64 shift = 56;

            while (currBitsLeft > 0)
            {
                bufferBack |= ((Int64)(*currByte)) << shift;

                currByte++;
                shift        -= 8;
                currBitsLeft -= 8;
            }

            if (currBitsLeft < 0)
                currBitsLeft = 0;
        }

        buffer |= bufferBack >> (64 - numBits);
    }

    bufferBack         = bufferBack << numBits;
    bufferBackNumBits -= numBits;

    if (bufferBackNumBits == 0)
        bufferBack = 0;
}

inline Int64
FastHufDecoder::readBits
    (int numBits,
     Int64 &buffer,
     int &bufferNumBits,
     const char *&currByte)
{
    while (bufferNumBits < numBits)
    {
        buffer = (buffer << 8) | *(unsigned char*)(currByte++);
        bufferNumBits += 8;
    }

    bufferNumBits -= numBits;
    return (buffer >> bufferNumBits) & ((1 << numBits) - 1);
}

}

