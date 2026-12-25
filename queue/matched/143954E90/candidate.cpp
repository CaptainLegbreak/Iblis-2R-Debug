// ImfHuf.cpp of OpenEXR 2.2.1 (BSD-3-Clause, Industrial Light & Magic), with the declarations it needs.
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
    virtual void _Doraise() const override;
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
#include <cstring>
#include <cassert>
#include <algorithm>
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

namespace Imf
{
void
hufUncompress (const char compressed[],
	       int nCompressed,
	       unsigned short raw[],
	       int nRaw);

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
template <class T, int size>
    class AutoArray
    {
      public:

	 AutoArray (): _data (new T [size]) { memset(_data, 0, size*sizeof(T)); }
	~AutoArray () {delete [] _data;}

	operator T * ()			{return _data;}
	operator const T * () const	{return _data;}

      private:

	T *_data;
    };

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
                    int rleSymbol);   // 0x000000014399F7E0

    ~FastHufDecoder ();   // 0x00000001439A0120

    static bool enabled ();   // 0x00000001439A0150

    void decode (const unsigned char *src,
                 int numSrcBits,
                 unsigned short *dst,
                 int numDstElems);   // 0x00000001439A0160

  private:

    void  buildTables (Int64*, Int64*);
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

using namespace std;

using namespace Iex;

namespace Imf
{
namespace {
const int HUF_ENCBITS = 16;

const int HUF_DECBITS = 14;

const int HUF_ENCSIZE = (1 << HUF_ENCBITS) + 1;

const int HUF_DECSIZE =  1 << HUF_DECBITS;

const int HUF_DECMASK = HUF_DECSIZE - 1;

struct HufDec
{

    int		len:8;
    int		lit:24;
    int	*	p;
};

void
invalidNBits ()
{
    throw InputExc ("Error in header for Huffman-encoded data "
		    "(invalid number of bits).");
}

void
tooMuchData ()
{
    throw InputExc ("Error in Huffman-encoded data "
		    "(decoded data are longer than expected).");
}

void
notEnoughData ()
{
    throw InputExc ("Error in Huffman-encoded data "
		    "(decoded data are shorter than expected).");
}

void
invalidCode ()
{
    throw InputExc ("Error in Huffman-encoded data "
		    "(invalid code).");
}

void
invalidTableSize ()
{
    throw InputExc ("Error in Huffman-encoded data "
		    "(invalid code table size).");
}

void
unexpectedEndOfTable ()
{
    throw InputExc ("Error in Huffman-encoded data "
		    "(unexpected end of code table data).");
}

void
tableTooLong ()
{
    throw InputExc ("Error in Huffman-encoded data "
		    "(code table is longer than expected).");
}

void
invalidTableEntry ()
{
    throw InputExc ("Error in Huffman-encoded data "
		    "(invalid code table entry).");
}

inline Int64
hufLength (Int64 code)
{
    return code & 63;
}

inline Int64
hufCode (Int64 code)
{
    return code >> 6;
}

inline Int64
getBits (int nBits, Int64 &c, int &lc, const char *&in)
{
    while (lc < nBits)
    {
	c = (c << 8) | *(unsigned char *)(in++);
	lc += 8;
    }

    lc -= nBits;
    return (c >> lc) & ((1 << nBits) - 1);
}

void
hufCanonicalCodeTable (Int64 hcode[HUF_ENCSIZE])
{
    Int64 n[59];

    for (int i = 0; i <= 58; ++i)
	n[i] = 0;

    for (int i = 0; i < HUF_ENCSIZE; ++i)
	n[hcode[i]] += 1;

    Int64 c = 0;

    for (int i = 58; i > 0; --i)
    {
	Int64 nc = ((c + n[i]) >> 1);
	n[i] = c;
	c = nc;
    }

    for (int i = 0; i < HUF_ENCSIZE; ++i)
    {
	int l = hcode[i];

	if (l > 0)
	    hcode[i] = l | (n[l]++ << 6);
    }
}

const int SHORT_ZEROCODE_RUN = 59;

const int LONG_ZEROCODE_RUN  = 63;

const int SHORTEST_LONG_RUN  = 2 + LONG_ZEROCODE_RUN - SHORT_ZEROCODE_RUN;

void
hufUnpackEncTable
    (const char**	pcode,
     int		ni,
     int		im,
     int		iM,
     Int64*		hcode)
{
    memset (hcode, 0, sizeof (Int64) * HUF_ENCSIZE);

    const char *p = *pcode;
    Int64 c = 0;
    int lc = 0;

    for (; im <= iM; im++)
    {
	if (p - *pcode > ni)
	    unexpectedEndOfTable();

	Int64 l = hcode[im] = getBits (6, c, lc, p);

	if (l == (Int64) LONG_ZEROCODE_RUN)
	{
	    if (p - *pcode > ni)
		unexpectedEndOfTable();

	    int zerun = getBits (8, c, lc, p) + SHORTEST_LONG_RUN;

	    if (im + zerun > iM + 1)
		tableTooLong();

	    while (zerun--)
		hcode[im++] = 0;

	    im--;
	}
	else if (l >= (Int64) SHORT_ZEROCODE_RUN)
	{
	    int zerun = l - SHORT_ZEROCODE_RUN + 2;

	    if (im + zerun > iM + 1)
		tableTooLong();

	    while (zerun--)
		hcode[im++] = 0;

	    im--;
	}
    }

    *pcode = const_cast<char *>(p);

    hufCanonicalCodeTable (hcode);
}

void
hufClearDecTable
    (HufDec *		hdecod)

{
    memset (hdecod, 0, sizeof (HufDec) * HUF_DECSIZE);
}

void
hufBuildDecTable
    (const Int64*	hcode,
     int		im,
     int		iM,
     HufDec *		hdecod)

{

    for (; im <= iM; im++)
    {
	Int64 c = hufCode (hcode[im]);
	int l = hufLength (hcode[im]);

	if (c >> l)
	{

	    invalidTableEntry();
	}

	if (l > HUF_DECBITS)
	{

	    HufDec *pl = hdecod + (c >> (l - HUF_DECBITS));

	    if (pl->len)
	    {

		invalidTableEntry();
	    }

	    pl->lit++;

	    if (pl->p)
	    {
		int *p = pl->p;
		pl->p = new int [pl->lit];

		for (int i = 0; i < pl->lit - 1; ++i)
		    pl->p[i] = p[i];

		delete [] p;
	    }
	    else
	    {
		pl->p = new int [1];
	    }

	    pl->p[pl->lit - 1]= im;
	}
	else if (l)
	{

	    HufDec *pl = hdecod + (c << (HUF_DECBITS - l));

	    for (Int64 i = 1 << (HUF_DECBITS - l); i > 0; i--, pl++)
	    {
		if (pl->len || pl->p)
		{

		    invalidTableEntry();
		}

		pl->len = l;
		pl->lit = im;
	    }
	}
    }
}

void
hufFreeDecTable (HufDec *hdecod)
{
    for (int i = 0; i < HUF_DECSIZE; i++)
    {
	if (hdecod[i].p)
	{
	    delete [] hdecod[i].p;
	    hdecod[i].p = 0;
	}
    }
}

#define getChar(c, lc, in)			\
{						\
    c = (c << 8) | *(unsigned char *)(in++);	\
    lc += 8;					\
}
#define getCode(po, rlc, c, lc, in, out, ob, oe)\
{						\
    if (po == rlc)				\
    {						\
	if (lc < 8)				\
	    getChar(c, lc, in);			\
						\
	lc -= 8;				\
						\
	unsigned char cs = (c >> lc);		\
						\
	if (out + cs > oe)			\
	    tooMuchData();			\
	else if (out - 1 < ob)			\
	    notEnoughData();			\
						\
	unsigned short s = out[-1];		\
						\
	while (cs-- > 0)			\
	    *out++ = s;				\
    }						\
    else if (out < oe)				\
    {						\
	*out++ = po;				\
    }						\
    else					\
    {						\
	tooMuchData();				\
    }						\
}
void
hufDecode
    (const Int64 * 	hcode,
     const HufDec * 	hdecod,
     const char* 	in,
     int		ni,
     int		rlc,
     int		no,
     unsigned short*	out)
{
    Int64 c = 0;
    int lc = 0;
    unsigned short * outb = out;
    unsigned short * oe = out + no;
    const char * ie = in + (ni + 7) / 8;

    while (in < ie)
    {
	getChar (c, lc, in);

	while (lc >= HUF_DECBITS)
	{
	    const HufDec pl = hdecod[(c >> (lc-HUF_DECBITS)) & HUF_DECMASK];

	    if (pl.len)
	    {

		lc -= pl.len;
		getCode (pl.lit, rlc, c, lc, in, out, outb, oe);
	    }
	    else
	    {
		if (!pl.p)
		    invalidCode();

		int j;

		for (j = 0; j < pl.lit; j++)
		{
		    int	l = hufLength (hcode[pl.p[j]]);

		    while (lc < l && in < ie)
			getChar (c, lc, in);

		    if (lc >= l)
		    {
			if (hufCode (hcode[pl.p[j]]) ==
				((c >> (lc - l)) & ((Int64(1) << l) - 1)))
			{

			    lc -= l;
			    getCode (pl.p[j], rlc, c, lc, in, out, outb, oe);
			    break;
			}
		    }
		}

		if (j == pl.lit)
		    invalidCode();
	    }
	}
    }

    int i = (8 - ni) & 7;
    c >>= i;
    lc -= i;

    while (lc > 0)
    {
	const HufDec pl = hdecod[(c << (HUF_DECBITS - lc)) & HUF_DECMASK];

	if (pl.len)
	{
	    lc -= pl.len;
	    getCode (pl.lit, rlc, c, lc, in, out, outb, oe);
	}
	else
	{
	    invalidCode();
	}
    }

    if (out - outb != no)
	notEnoughData ();
}

unsigned int
readUInt (const char buf[4])
{
    const unsigned char *b = (const unsigned char *) buf;

    return ( b[0]        & 0x000000ff) |
	   ((b[1] <<  8) & 0x0000ff00) |
	   ((b[2] << 16) & 0x00ff0000) |
	   ((b[3] << 24) & 0xff000000);
}

}

// 0x0000000143954E90
void hufUncompress(const char compressed[],
	       int nCompressed,
	       unsigned short raw[],
	       int nRaw)
{
    if (nCompressed == 0)
    {
	if (nRaw != 0)
	    notEnoughData();

	return;
    }

    int im = readUInt (compressed);
    int iM = readUInt (compressed + 4);

    int nBits = readUInt (compressed + 12);

    if (im < 0 || im >= HUF_ENCSIZE || iM < 0 || iM >= HUF_ENCSIZE)
	invalidTableSize();

    const char *ptr = compressed + 20;

    if (FastHufDecoder::enabled() && nBits > 128)
    {
        FastHufDecoder fhd (ptr, nCompressed - (ptr - compressed), im, iM, iM);
        fhd.decode ((unsigned char*)ptr, nBits, raw, nRaw);
    }
    else
    {
        AutoArray <Int64, HUF_ENCSIZE> freq;
        AutoArray <HufDec, HUF_DECSIZE> hdec;

        hufClearDecTable (hdec);

        hufUnpackEncTable (&ptr,
                           nCompressed - (ptr - compressed),
                           im,
                           iM,
                           freq);

        try
        {
            if (nBits > 8 * (nCompressed - (ptr - compressed)))
                invalidNBits();

            hufBuildDecTable (freq, im, iM, hdec);
            hufDecode (freq, hdec, ptr, nBits, iM, nRaw, raw);
        }
        catch (...)
        {
            hufFreeDecTable (hdec);
            throw;
        }

        hufFreeDecTable (hdec);
    }
}

}

