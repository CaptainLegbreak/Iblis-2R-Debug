// ImfMisc.cpp of OpenEXR 2.2.1 (BSD-3-Clause, Industrial Light & Magic), with the declarations it needs.
#define _HAS_EXCEPTIONS 0
#define NOMINMAX
#define _CRT_SECURE_NO_WARNINGS

#include <exception>
#include <float.h>
#include <limits.h>
#include <math.h>
#include <stdlib.h>
#include <cstddef>
#include <vector>
#include <string.h>
#include <map>
#include <iosfwd>
#include <set>
#include <typeinfo>
#include <iosfwd>
#include <exception>

void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0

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
    basic_string& operator=(const char* const _Ptr);
    basic_string& operator+=(const basic_string& _Right);
    basic_string& operator+=(const char* const _Ptr);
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
    unsigned long long size() const;
    unsigned long long length() const;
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
enum PixelType
{
    UINT   = 0,
    HALF   = 1,
    FLOAT  = 2,

    NUM_PIXELTYPES
};

}

namespace Imf
{
enum Compression
{
    NO_COMPRESSION  = 0,

    RLE_COMPRESSION = 1,

    ZIPS_COMPRESSION = 2,

    ZIP_COMPRESSION = 3,

    PIZ_COMPRESSION = 4,

    PXR24_COMPRESSION = 5,

    B44_COMPRESSION = 6,

    B44A_COMPRESSION = 7,

    DWAA_COMPRESSION = 8,

    DWAB_COMPRESSION = 9,

    NUM_COMPRESSION_METHODS
};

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

class ArgExc: public BaseExc
{
  public:
    ArgExc() throw();
    ArgExc (const char* text) throw();   // 0x0000000143848A40
    ArgExc (const std::string &text) throw();
    ArgExc (std::stringstream &text) throw();
    ArgExc (const ArgExc &other) throw();   // 0x000000014382EEE0
    ~ArgExc() throw();   // 0x000000014382F2C0
};

class MathExc: public BaseExc
{
  public:
    MathExc() throw();
    MathExc (const char* text) throw();
    MathExc (const std::string &text) throw();
    MathExc (std::stringstream &text) throw();
    MathExc (const MathExc &other) throw();
    ~MathExc() throw();
};

class TypeExc: public BaseExc
{
  public:
    TypeExc() throw();
    TypeExc (const char* text) throw();
    TypeExc (const std::string &text) throw();
    TypeExc (std::stringstream &text) throw();
    TypeExc (const TypeExc &other) throw();
    ~TypeExc() throw();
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

namespace Imath
{
template <class T> struct limits
{
    static T	min();
    static T	max();
    static T	smallest();
    static T	epsilon();
    static bool	isIntegral();
    static bool	isSigned();
};

template <>
struct limits <char>
{
    static char			min()		{return CHAR_MIN;}
    static char			max()		{return CHAR_MAX;}
    static char			smallest()	{return 1;}
    static char			epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return (char) ~0 < 0;}
};

template <>
struct limits <signed char>
{
    static signed char		min()		{return SCHAR_MIN;}
    static signed char		max()		{return SCHAR_MAX;}
    static signed char		smallest()	{return 1;}
    static signed char		epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return true;}
};

template <>
struct limits <unsigned char>
{
    static unsigned char	min()		{return 0;}
    static unsigned char	max()		{return UCHAR_MAX;}
    static unsigned char	smallest()	{return 1;}
    static unsigned char	epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return false;}
};

template <>
struct limits <short>
{
    static short		min()		{return SHRT_MIN;}
    static short		max()		{return SHRT_MAX;}
    static short		smallest()	{return 1;}
    static short		epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return true;}
};

template <>
struct limits <unsigned short>
{
    static unsigned short	min()		{return 0;}
    static unsigned short	max()		{return USHRT_MAX;}
    static unsigned short	smallest()	{return 1;}
    static unsigned short	epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return false;}
};

template <>
struct limits <int>
{
    static int			min()		{return INT_MIN;}
    static int			max()		{return INT_MAX;}
    static int			smallest()	{return 1;}
    static int			epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return true;}
};

template <>
struct limits <unsigned int>
{
    static unsigned int		min()		{return 0;}
    static unsigned int		max()		{return UINT_MAX;}
    static unsigned int		smallest()	{return 1;}
    static unsigned int		epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return false;}
};

template <>
struct limits <long>
{
    static long			min()		{return LONG_MIN;}
    static long			max()		{return LONG_MAX;}
    static long			smallest()	{return 1;}
    static long			epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return true;}
};

template <>
struct limits <unsigned long>
{
    static unsigned long	min()		{return 0;}
    static unsigned long	max()		{return ULONG_MAX;}
    static unsigned long	smallest()	{return 1;}
    static unsigned long	epsilon()	{return 1;}
    static bool			isIntegral()	{return true;}
    static bool			isSigned()	{return false;}
};

template <>
struct limits <float>
{
    static float		min()		{return -FLT_MAX;}
    static float		max()		{return FLT_MAX;}
    static float		smallest()	{return FLT_MIN;}
    static float		epsilon()	{return FLT_EPSILON;}
    static bool			isIntegral()	{return false;}
    static bool			isSigned()	{return true;}
};

template <>
struct limits <double>
{
    static double		min()		{return -DBL_MAX;}
    static double		max()		{return DBL_MAX;}
    static double		smallest()	{return DBL_MIN;}
    static double		epsilon()	{return DBL_EPSILON;}
    static bool			isIntegral()	{return false;}
    static bool			isSigned()	{return true;}
};

template <>
struct limits <long double>
{
    static long double		min()		{return -LDBL_MAX;}
    static long double		max()		{return LDBL_MAX;}
    static long double		smallest()	{return LDBL_MIN;}
    static long double		epsilon()	{return LDBL_EPSILON;}
    static bool			isIntegral()	{return false;}
    static bool			isSigned()	{return true;}
};

}

namespace Imath
{
template <class T>
inline bool
equalWithAbsError (T x1, T x2, T e)
{
    return ((x1 > x2)? x1 - x2: x2 - x1) <= e;
}

template <class T>
inline bool
equalWithRelError (T x1, T x2, T e)
{
    return ((x1 > x2)? x1 - x2: x2 - x1) <= e * ((x1 > 0)? x1: -x1);
}

}

namespace Imath
{
template <class T> class Vec2;

template <class T> class Vec3;

template <class T> class Vec4;

enum InfException {INF_EXCEPTION};

template <class T> class Vec2
{
  public:

    T			x, y;

    T &			operator [] (int i);
    const T &		operator [] (int i) const;

    Vec2 ();
    explicit Vec2 (T a);
    Vec2 (T a, T b);

    Vec2 (const Vec2 &v);
    template <class S> Vec2 (const Vec2<S> &v);

    const Vec2 &	operator = (const Vec2 &v);

    template <class S>
    void		setValue (S a, S b);

    template <class S>
    void		setValue (const Vec2<S> &v);

    template <class S>
    void		getValue (S &a, S &b) const;

    template <class S>
    void		getValue (Vec2<S> &v) const;

    T *			getValue ();
    const T *		getValue () const;

    template <class S>
    bool		operator == (const Vec2<S> &v) const;

    template <class S>
    bool		operator != (const Vec2<S> &v) const;

    bool		equalWithAbsError (const Vec2<T> &v, T e) const;
    bool		equalWithRelError (const Vec2<T> &v, T e) const;

    T			dot (const Vec2 &v) const;
    T			operator ^ (const Vec2 &v) const;

    T			cross (const Vec2 &v) const;
    T			operator % (const Vec2 &v) const;

    const Vec2 &	operator += (const Vec2 &v);
    Vec2		operator + (const Vec2 &v) const;

    const Vec2 &	operator -= (const Vec2 &v);
    Vec2		operator - (const Vec2 &v) const;

    Vec2		operator - () const;
    const Vec2 &	negate ();

    const Vec2 &	operator *= (const Vec2 &v);
    const Vec2 &	operator *= (T a);
    Vec2		operator * (const Vec2 &v) const;
    Vec2		operator * (T a) const;

    const Vec2 &	operator /= (const Vec2 &v);
    const Vec2 &	operator /= (T a);
    Vec2		operator / (const Vec2 &v) const;
    Vec2		operator / (T a) const;

    T			length () const;
    T			length2 () const;

    const Vec2 &	normalize ();
    const Vec2 &	normalizeExc () throw (Iex::MathExc);
    const Vec2 &	normalizeNonNull ();

    Vec2<T>		normalized () const;
    Vec2<T>		normalizedExc () const throw (Iex::MathExc);
    Vec2<T>		normalizedNonNull () const;

    static unsigned int	dimensions() {return 2;}

    static T		baseTypeMin()		{return limits<T>::min();}
    static T		baseTypeMax()		{return limits<T>::max();}
    static T		baseTypeSmallest()	{return limits<T>::smallest();}
    static T		baseTypeEpsilon()	{return limits<T>::epsilon();}

    typedef T		BaseType;

  private:

    T			lengthTiny () const;
};

template <class T> class Vec3
{
  public:

    T			x, y, z;

    T &			operator [] (int i);
    const T &		operator [] (int i) const;

    Vec3 ();
    explicit Vec3 (T a);
    Vec3 (T a, T b, T c);

    Vec3 (const Vec3 &v);
    template <class S> Vec3 (const Vec3<S> &v);

    const Vec3 &	operator = (const Vec3 &v);

    template <class S> explicit Vec3 (const Vec4<S> &v);
    template <class S> explicit Vec3 (const Vec4<S> &v, InfException);

    template <class S>
    void		setValue (S a, S b, S c);

    template <class S>
    void		setValue (const Vec3<S> &v);

    template <class S>
    void		getValue (S &a, S &b, S &c) const;

    template <class S>
    void		getValue (Vec3<S> &v) const;

    T *			getValue();
    const T *		getValue() const;

    template <class S>
    bool		operator == (const Vec3<S> &v) const;

    template <class S>
    bool		operator != (const Vec3<S> &v) const;

    bool		equalWithAbsError (const Vec3<T> &v, T e) const;
    bool		equalWithRelError (const Vec3<T> &v, T e) const;

    T			dot (const Vec3 &v) const;
    T			operator ^ (const Vec3 &v) const;

    Vec3		cross (const Vec3 &v) const;
    const Vec3 &	operator %= (const Vec3 &v);
    Vec3		operator % (const Vec3 &v) const;

    const Vec3 &	operator += (const Vec3 &v);
    Vec3		operator + (const Vec3 &v) const;

    const Vec3 &	operator -= (const Vec3 &v);
    Vec3		operator - (const Vec3 &v) const;

    Vec3		operator - () const;
    const Vec3 &	negate ();

    const Vec3 &	operator *= (const Vec3 &v);
    const Vec3 &	operator *= (T a);
    Vec3		operator * (const Vec3 &v) const;
    Vec3		operator * (T a) const;

    const Vec3 &	operator /= (const Vec3 &v);
    const Vec3 &	operator /= (T a);
    Vec3		operator / (const Vec3 &v) const;
    Vec3		operator / (T a) const;

    T			length () const;
    T			length2 () const;

    const Vec3 &	normalize ();
    const Vec3 &	normalizeExc () throw (Iex::MathExc);
    const Vec3 &	normalizeNonNull ();

    Vec3<T>		normalized () const;
    Vec3<T>		normalizedExc () const throw (Iex::MathExc);
    Vec3<T>		normalizedNonNull () const;

    static unsigned int	dimensions() {return 3;}

    static T		baseTypeMin()		{return limits<T>::min();}
    static T		baseTypeMax()		{return limits<T>::max();}
    static T		baseTypeSmallest()	{return limits<T>::smallest();}
    static T		baseTypeEpsilon()	{return limits<T>::epsilon();}

    typedef T		BaseType;

  private:

    T			lengthTiny () const;
};

template <class T> class Vec4
{
  public:

    T               x, y, z, w;

    T &             operator [] (int i);
    const T &       operator [] (int i) const;

    Vec4 ();
    explicit Vec4 (T a);
    Vec4 (T a, T b, T c, T d);

    Vec4 (const Vec4 &v);
    template <class S> Vec4 (const Vec4<S> &v);

    const Vec4 &    operator = (const Vec4 &v);

    template <class S> explicit Vec4 (const Vec3<S> &v);

    template <class S>
    bool            operator == (const Vec4<S> &v) const;

    template <class S>
    bool            operator != (const Vec4<S> &v) const;

    bool		equalWithAbsError (const Vec4<T> &v, T e) const;
    bool		equalWithRelError (const Vec4<T> &v, T e) const;

    T			dot (const Vec4 &v) const;
    T			operator ^ (const Vec4 &v) const;

    const Vec4 &    operator += (const Vec4 &v);
    Vec4            operator + (const Vec4 &v) const;

    const Vec4 &    operator -= (const Vec4 &v);
    Vec4            operator - (const Vec4 &v) const;

    Vec4            operator - () const;
    const Vec4 &    negate ();

    const Vec4 &    operator *= (const Vec4 &v);
    const Vec4 &    operator *= (T a);
    Vec4            operator * (const Vec4 &v) const;
    Vec4            operator * (T a) const;

    const Vec4 &    operator /= (const Vec4 &v);
    const Vec4 &    operator /= (T a);
    Vec4            operator / (const Vec4 &v) const;
    Vec4            operator / (T a) const;

    T               length () const;
    T               length2 () const;

    const Vec4 &    normalize ();
    const Vec4 &    normalizeExc () throw (Iex::MathExc);
    const Vec4 &    normalizeNonNull ();

    Vec4<T>         normalized () const;
    Vec4<T>         normalizedExc () const throw (Iex::MathExc);
    Vec4<T>         normalizedNonNull () const;

    static unsigned int	dimensions() {return 4;}

    static T		baseTypeMin()		{return limits<T>::min();}
    static T		baseTypeMax()		{return limits<T>::max();}
    static T		baseTypeSmallest()	{return limits<T>::smallest();}
    static T		baseTypeEpsilon()	{return limits<T>::epsilon();}

    typedef T		BaseType;

  private:

    T			lengthTiny () const;
};

template <class T>
std::ostream &	operator << (std::ostream &s, const Vec2<T> &v);

template <class T>
std::ostream &	operator << (std::ostream &s, const Vec3<T> &v);

template <class T>
std::ostream &	operator << (std::ostream &s, const Vec4<T> &v);

template <class T> Vec2<T>	operator * (T a, const Vec2<T> &v);

template <class T> Vec3<T>	operator * (T a, const Vec3<T> &v);

template <class T> Vec4<T>	operator * (T a, const Vec4<T> &v);

typedef Vec2 <int>    V2i;

typedef Vec2 <float>  V2f;

template <> short
Vec2<short>::length () const;

template <> const Vec2<short> &
Vec2<short>::normalize ();

template <> const Vec2<short> &
Vec2<short>::normalizeExc () throw (Iex::MathExc);

template <> const Vec2<short> &
Vec2<short>::normalizeNonNull ();

template <> Vec2<short>
Vec2<short>::normalized () const;

template <> Vec2<short>
Vec2<short>::normalizedExc () const throw (Iex::MathExc);

template <> Vec2<short>
Vec2<short>::normalizedNonNull () const;

template <> int
Vec2<int>::length () const;

template <> const Vec2<int> &
Vec2<int>::normalize ();

template <> const Vec2<int> &
Vec2<int>::normalizeExc () throw (Iex::MathExc);

template <> const Vec2<int> &
Vec2<int>::normalizeNonNull ();

template <> Vec2<int>
Vec2<int>::normalized () const;

template <> Vec2<int>
Vec2<int>::normalizedExc () const throw (Iex::MathExc);

template <> Vec2<int>
Vec2<int>::normalizedNonNull () const;

template <> short
Vec3<short>::length () const;

template <> const Vec3<short> &
Vec3<short>::normalize ();

template <> const Vec3<short> &
Vec3<short>::normalizeExc () throw (Iex::MathExc);

template <> const Vec3<short> &
Vec3<short>::normalizeNonNull ();

template <> Vec3<short>
Vec3<short>::normalized () const;

template <> Vec3<short>
Vec3<short>::normalizedExc () const throw (Iex::MathExc);

template <> Vec3<short>
Vec3<short>::normalizedNonNull () const;

template <> int
Vec3<int>::length () const;

template <> const Vec3<int> &
Vec3<int>::normalize ();

template <> const Vec3<int> &
Vec3<int>::normalizeExc () throw (Iex::MathExc);

template <> const Vec3<int> &
Vec3<int>::normalizeNonNull ();

template <> Vec3<int>
Vec3<int>::normalized () const;

template <> Vec3<int>
Vec3<int>::normalizedExc () const throw (Iex::MathExc);

template <> Vec3<int>
Vec3<int>::normalizedNonNull () const;

template <> short
Vec4<short>::length () const;

template <> const Vec4<short> &
Vec4<short>::normalize ();

template <> const Vec4<short> &
Vec4<short>::normalizeExc () throw (Iex::MathExc);

template <> const Vec4<short> &
Vec4<short>::normalizeNonNull ();

template <> Vec4<short>
Vec4<short>::normalized () const;

template <> Vec4<short>
Vec4<short>::normalizedExc () const throw (Iex::MathExc);

template <> Vec4<short>
Vec4<short>::normalizedNonNull () const;

template <> int
Vec4<int>::length () const;

template <> const Vec4<int> &
Vec4<int>::normalize ();

template <> const Vec4<int> &
Vec4<int>::normalizeExc () throw (Iex::MathExc);

template <> const Vec4<int> &
Vec4<int>::normalizeNonNull ();

template <> Vec4<int>
Vec4<int>::normalized () const;

template <> Vec4<int>
Vec4<int>::normalizedExc () const throw (Iex::MathExc);

template <> Vec4<int>
Vec4<int>::normalizedNonNull () const;

template <class T>
inline T &
Vec2<T>::operator [] (int i)
{
    return (&x)[i];
}

template <class T>
inline const T &
Vec2<T>::operator [] (int i) const
{
    return (&x)[i];
}

template <class T>
inline const Vec2<T> &
Vec2<T>::operator = (const Vec2 &v)
{
    x = v.x;
    y = v.y;
    return *this;
}

template <class T>
template <class S>
inline bool
Vec2<T>::operator == (const Vec2<S> &v) const
{
    return x == v.x && y == v.y;
}

template <class T>
template <class S>
inline bool
Vec2<T>::operator != (const Vec2<S> &v) const
{
    return x != v.x || y != v.y;
}

template <class T>
inline T
Vec2<T>::operator ^ (const Vec2 &v) const
{
    return dot (v);
}

template <class T>
inline T
Vec2<T>::operator % (const Vec2 &v) const
{
    return x * v.y - y * v.x;
}

template <class T>
inline const Vec2<T> &
Vec2<T>::operator += (const Vec2 &v)
{
    x += v.x;
    y += v.y;
    return *this;
}

template <class T>
inline Vec2<T>
Vec2<T>::operator + (const Vec2 &v) const
{
    return Vec2 (x + v.x, y + v.y);
}

template <class T>
inline const Vec2<T> &
Vec2<T>::operator -= (const Vec2 &v)
{
    x -= v.x;
    y -= v.y;
    return *this;
}

template <class T>
inline Vec2<T>
Vec2<T>::operator - (const Vec2 &v) const
{
    return Vec2 (x - v.x, y - v.y);
}

template <class T>
inline Vec2<T>
Vec2<T>::operator - () const
{
    return Vec2 (-x, -y);
}

template <class T>
inline const Vec2<T> &
Vec2<T>::operator *= (const Vec2 &v)
{
    x *= v.x;
    y *= v.y;
    return *this;
}

template <class T>
inline const Vec2<T> &
Vec2<T>::operator *= (T a)
{
    x *= a;
    y *= a;
    return *this;
}

template <class T>
inline Vec2<T>
Vec2<T>::operator * (const Vec2 &v) const
{
    return Vec2 (x * v.x, y * v.y);
}

template <class T>
inline Vec2<T>
Vec2<T>::operator * (T a) const
{
    return Vec2 (x * a, y * a);
}

template <class T>
inline const Vec2<T> &
Vec2<T>::operator /= (const Vec2 &v)
{
    x /= v.x;
    y /= v.y;
    return *this;
}

template <class T>
inline const Vec2<T> &
Vec2<T>::operator /= (T a)
{
    x /= a;
    y /= a;
    return *this;
}

template <class T>
inline Vec2<T>
Vec2<T>::operator / (const Vec2 &v) const
{
    return Vec2 (x / v.x, y / v.y);
}

template <class T>
inline Vec2<T>
Vec2<T>::operator / (T a) const
{
    return Vec2 (x / a, y / a);
}

template <class T>
inline T &
Vec3<T>::operator [] (int i)
{
    return (&x)[i];
}

template <class T>
inline const T &
Vec3<T>::operator [] (int i) const
{
    return (&x)[i];
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator = (const Vec3 &v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}

template <class T>
template <class S>
inline bool
Vec3<T>::operator == (const Vec3<S> &v) const
{
    return x == v.x && y == v.y && z == v.z;
}

template <class T>
template <class S>
inline bool
Vec3<T>::operator != (const Vec3<S> &v) const
{
    return x != v.x || y != v.y || z != v.z;
}

template <class T>
inline T
Vec3<T>::operator ^ (const Vec3 &v) const
{
    return dot (v);
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator %= (const Vec3 &v)
{
    T a = y * v.z - z * v.y;
    T b = z * v.x - x * v.z;
    T c = x * v.y - y * v.x;
    x = a;
    y = b;
    z = c;
    return *this;
}

template <class T>
inline Vec3<T>
Vec3<T>::operator % (const Vec3 &v) const
{
    return Vec3 (y * v.z - z * v.y,
		 z * v.x - x * v.z,
		 x * v.y - y * v.x);
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator += (const Vec3 &v)
{
    x += v.x;
    y += v.y;
    z += v.z;
    return *this;
}

template <class T>
inline Vec3<T>
Vec3<T>::operator + (const Vec3 &v) const
{
    return Vec3 (x + v.x, y + v.y, z + v.z);
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator -= (const Vec3 &v)
{
    x -= v.x;
    y -= v.y;
    z -= v.z;
    return *this;
}

template <class T>
inline Vec3<T>
Vec3<T>::operator - (const Vec3 &v) const
{
    return Vec3 (x - v.x, y - v.y, z - v.z);
}

template <class T>
inline Vec3<T>
Vec3<T>::operator - () const
{
    return Vec3 (-x, -y, -z);
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator *= (const Vec3 &v)
{
    x *= v.x;
    y *= v.y;
    z *= v.z;
    return *this;
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator *= (T a)
{
    x *= a;
    y *= a;
    z *= a;
    return *this;
}

template <class T>
inline Vec3<T>
Vec3<T>::operator * (const Vec3 &v) const
{
    return Vec3 (x * v.x, y * v.y, z * v.z);
}

template <class T>
inline Vec3<T>
Vec3<T>::operator * (T a) const
{
    return Vec3 (x * a, y * a, z * a);
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator /= (const Vec3 &v)
{
    x /= v.x;
    y /= v.y;
    z /= v.z;
    return *this;
}

template <class T>
inline const Vec3<T> &
Vec3<T>::operator /= (T a)
{
    x /= a;
    y /= a;
    z /= a;
    return *this;
}

template <class T>
inline Vec3<T>
Vec3<T>::operator / (const Vec3 &v) const
{
    return Vec3 (x / v.x, y / v.y, z / v.z);
}

template <class T>
inline Vec3<T>
Vec3<T>::operator / (T a) const
{
    return Vec3 (x / a, y / a, z / a);
}

template <class T>
inline T &
Vec4<T>::operator [] (int i)
{
    return (&x)[i];
}

template <class T>
inline const T &
Vec4<T>::operator [] (int i) const
{
    return (&x)[i];
}

template <class T>
inline const Vec4<T> &
Vec4<T>::operator = (const Vec4 &v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    w = v.w;
    return *this;
}

template <class T>
template <class S>
inline bool
Vec4<T>::operator == (const Vec4<S> &v) const
{
    return x == v.x && y == v.y && z == v.z && w == v.w;
}

template <class T>
template <class S>
inline bool
Vec4<T>::operator != (const Vec4<S> &v) const
{
    return x != v.x || y != v.y || z != v.z || w != v.w;
}

template <class T>
inline T
Vec4<T>::operator ^ (const Vec4 &v) const
{
    return dot (v);
}

template <class T>
inline const Vec4<T> &
Vec4<T>::operator += (const Vec4 &v)
{
    x += v.x;
    y += v.y;
    z += v.z;
    w += v.w;
    return *this;
}

template <class T>
inline Vec4<T>
Vec4<T>::operator + (const Vec4 &v) const
{
    return Vec4 (x + v.x, y + v.y, z + v.z, w + v.w);
}

template <class T>
inline const Vec4<T> &
Vec4<T>::operator -= (const Vec4 &v)
{
    x -= v.x;
    y -= v.y;
    z -= v.z;
    w -= v.w;
    return *this;
}

template <class T>
inline Vec4<T>
Vec4<T>::operator - (const Vec4 &v) const
{
    return Vec4 (x - v.x, y - v.y, z - v.z, w - v.w);
}

template <class T>
inline Vec4<T>
Vec4<T>::operator - () const
{
    return Vec4 (-x, -y, -z, -w);
}

template <class T>
inline const Vec4<T> &
Vec4<T>::operator *= (const Vec4 &v)
{
    x *= v.x;
    y *= v.y;
    z *= v.z;
    w *= v.w;
    return *this;
}

template <class T>
inline const Vec4<T> &
Vec4<T>::operator *= (T a)
{
    x *= a;
    y *= a;
    z *= a;
    w *= a;
    return *this;
}

template <class T>
inline Vec4<T>
Vec4<T>::operator * (const Vec4 &v) const
{
    return Vec4 (x * v.x, y * v.y, z * v.z, w * v.w);
}

template <class T>
inline Vec4<T>
Vec4<T>::operator * (T a) const
{
    return Vec4 (x * a, y * a, z * a, w * a);
}

template <class T>
inline const Vec4<T> &
Vec4<T>::operator /= (const Vec4 &v)
{
    x /= v.x;
    y /= v.y;
    z /= v.z;
    w /= v.w;
    return *this;
}

template <class T>
inline const Vec4<T> &
Vec4<T>::operator /= (T a)
{
    x /= a;
    y /= a;
    z /= a;
    w /= a;
    return *this;
}

template <class T>
inline Vec4<T>
Vec4<T>::operator / (const Vec4 &v) const
{
    return Vec4 (x / v.x, y / v.y, z / v.z, w / v.w);
}

template <class T>
inline Vec4<T>
Vec4<T>::operator / (T a) const
{
    return Vec4 (x / a, y / a, z / a, w / a);
}

template <class T>
std::ostream &
operator << (std::ostream &s, const Vec2<T> &v)
{
    return s << '(' << v.x << ' ' << v.y << ')';
}

template <class T>
std::ostream &
operator << (std::ostream &s, const Vec3<T> &v)
{
    return s << '(' << v.x << ' ' << v.y << ' ' << v.z << ')';
}

template <class T>
std::ostream &
operator << (std::ostream &s, const Vec4<T> &v)
{
    return s << '(' << v.x << ' ' << v.y << ' ' << v.z << ' ' << v.w << ')';
}

template <class T>
inline Vec2<T>
operator * (T a, const Vec2<T> &v)
{
    return Vec2<T> (a * v.x, a * v.y);
}

template <class T>
inline Vec3<T>
operator * (T a, const Vec3<T> &v)
{
    return Vec3<T> (a * v.x, a * v.y, a * v.z);
}

template <class T>
inline Vec4<T>
operator * (T a, const Vec4<T> &v)
{
    return Vec4<T> (a * v.x, a * v.y, a * v.z, a * v.w);
}

}

namespace Imath
{
template <class T>
class Box
{
  public:

    T				min;
    T				max;

    Box ();
    Box (const T &point);
    Box (const T &minT, const T &maxT);

    bool		operator == (const Box<T> &src) const;
    bool		operator != (const Box<T> &src) const;

    void		makeEmpty ();
    void		extendBy (const T &point);
    void		extendBy (const Box<T> &box);
    void		makeInfinite ();

    T			size () const;
    T			center () const;
    bool		intersects (const T &point) const;
    bool		intersects (const Box<T> &box) const;

    unsigned int	majorAxis () const;

    bool		isEmpty () const;
    bool		hasVolume () const;
    bool		isInfinite () const;
};

typedef Box <V2i> Box2i;

template <class T>
inline bool
Box<T>::operator == (const Box<T> &src) const
{
    return (min == src.min && max == src.max);
}

template <class T>
inline bool
Box<T>::operator != (const Box<T> &src) const
{
    return (min != src.min || max != src.max);
}

template <typename T> class Box;

template <class T>
class Box<Vec2<T> >
{
  public:

    Vec2<T>		min;
    Vec2<T>		max;

    Box();
    Box (const Vec2<T> &point);
    Box (const Vec2<T> &minT, const Vec2<T> &maxT);

    bool		operator == (const Box<Vec2<T> > &src) const;
    bool		operator != (const Box<Vec2<T> > &src) const;

    void		makeEmpty();
    void		extendBy (const Vec2<T> &point);
    void		extendBy (const Box<Vec2<T> > &box);
    void		makeInfinite();

    Vec2<T>		size() const;
    Vec2<T>		center() const;
    bool		intersects (const Vec2<T> &point) const;
    bool		intersects (const Box<Vec2<T> > &box) const;

    unsigned int	majorAxis() const;

    bool		isEmpty() const;
    bool		hasVolume() const;
    bool		isInfinite() const;
};

template <class T>
inline bool
Box<Vec2<T> >::operator ==  (const Box<Vec2<T> > &src) const
{
    return (min == src.min && max == src.max);
}

template <class T>
inline bool
Box<Vec2<T> >::operator != (const Box<Vec2<T> > &src) const
{
    return (min != src.min || max != src.max);
}

template <class T>
class Box<Vec3<T> >
{
  public:

    Vec3<T>			min;
    Vec3<T>			max;

    Box();
    Box (const Vec3<T> &point);
    Box (const Vec3<T> &minT, const Vec3<T> &maxT);

    bool		operator == (const Box<Vec3<T> > &src) const;
    bool		operator != (const Box<Vec3<T> > &src) const;

    void		makeEmpty();
    void		extendBy (const Vec3<T> &point);
    void		extendBy (const Box<Vec3<T> > &box);
    void		makeInfinite ();

    Vec3<T>		size() const;
    Vec3<T>		center() const;
    bool		intersects (const Vec3<T> &point) const;
    bool		intersects (const Box<Vec3<T> > &box) const;

    unsigned int	majorAxis() const;

    bool		isEmpty() const;
    bool		hasVolume() const;
    bool		isInfinite() const;
};

template <class T>
inline bool
Box<Vec3<T> >::operator == (const Box<Vec3<T> > &src) const
{
    return (min == src.min && max == src.max);
}

template <class T>
inline bool
Box<Vec3<T> >::operator != (const Box<Vec3<T> > &src) const
{
    return (min != src.min || max != src.max);
}

}

namespace Imf
{
struct Channel;

class  ChannelList;

class Attribute;

class Header;

class PreviewImage;

class OStream;

class IStream;

}

namespace Imf
{
class Compressor
{
  public:

    Compressor (const Header &hdr);

    virtual ~Compressor ();

    virtual int		numScanLines () const = 0;

    enum Format
    {
	NATIVE,
	XDR
    };

    virtual Format	format () const;

    const Header &	header () const		{return _header;}

    virtual int		compress (const char *inPtr,
				  int inSize,
				  int minY,
				  const char *&outPtr) = 0;

    virtual int		compressTile (const char *inPtr,
				      int inSize,
				      Imath::Box2i range,
				      const char *&outPtr);

    virtual int		uncompress (const char *inPtr,
				    int inSize,
				    int minY,
				    const char *&outPtr) = 0;

    virtual int		uncompressTile (const char *inPtr,
					int inSize,
					Imath::Box2i range,
					const char *&outPtr);

  private:

    const Header &	_header;
};

}

namespace Imf
{
void    copyFromFrameBuffer (char *&writePtr,
			     const char *&readPtr,
                             const char *endPtr,
			     size_t xStride,
                             Compressor::Format format,
			     PixelType type);

}

namespace Imf
{
enum LineOrder
{
    INCREASING_Y = 0,

    DECREASING_Y = 1,

    RANDOM_Y = 2,

    NUM_LINEORDERS
};

}

namespace Imf
{
class Name
{
  public:

    Name ();
    Name (const char text[]);

    Name &		operator = (const char text[]);

    const char *	text () const		{return _text;}
    const char *	operator * () const	{return _text;}

    static const int	SIZE = 256;
    static const int	MAX_LENGTH = SIZE - 1;

  private:

    char		_text[SIZE];
};

bool operator == (const Name &x, const Name &y);

bool operator != (const Name &x, const Name &y);

bool operator < (const Name &x, const Name &y);

inline Name &
Name::operator = (const char text[])
{
    strncpy (_text, text, MAX_LENGTH);
    return *this;
}

inline
Name::Name ()
{
    _text[0] = 0;
}

inline
Name::Name (const char text[])
{
    *this = text;
    _text [MAX_LENGTH] = 0;
}

inline bool
operator == (const Name &x, const Name &y)
{
    return strcmp (*x, *y) == 0;
}

inline bool
operator != (const Name &x, const Name &y)
{
    return !(x == y);
}

inline bool
operator < (const Name &x, const Name &y)
{
    return strcmp (*x, *y) < 0;
}

}

namespace Imf
{
enum LevelMode
{
    ONE_LEVEL = 0,
    MIPMAP_LEVELS = 1,
    RIPMAP_LEVELS = 2,

    NUM_LEVELMODES
};

enum LevelRoundingMode
{
    ROUND_DOWN = 0,
    ROUND_UP = 1,

    NUM_ROUNDINGMODES
};

class TileDescription
{
  public:

    unsigned int	xSize;
    unsigned int	ySize;
    LevelMode		mode;
    LevelRoundingMode	roundingMode;

    TileDescription (unsigned int xs = 32,
		     unsigned int ys = 32,
                     LevelMode m = ONE_LEVEL,
		     LevelRoundingMode r = ROUND_DOWN)
    :
        xSize (xs),
	ySize (ys),
	mode (m),
	roundingMode (r)
    {

    }

    bool
    operator == (const TileDescription &other) const
    {
	return xSize        == other.xSize &&
	       ySize        == other.ySize &&
	       mode         == other.mode &&
	       roundingMode == other.roundingMode;
    }
};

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
using std::string;

class Header
{
  public:

    Header (int width = 64,
	    int height = 64,
	    float pixelAspectRatio = 1,
	    const Imath::V2f &screenWindowCenter = Imath::V2f (0, 0),
	    float screenWindowWidth = 1,
	    LineOrder lineOrder = INCREASING_Y,
	    Compression = ZIP_COMPRESSION);

    Header (int width,
	    int height,
	    const Imath::Box2i &dataWindow,
	    float pixelAspectRatio = 1,
	    const Imath::V2f &screenWindowCenter = Imath::V2f (0, 0),
	    float screenWindowWidth = 1,
	    LineOrder lineOrder = INCREASING_Y,
	    Compression = ZIP_COMPRESSION);

    Header (const Imath::Box2i &displayWindow,
	    const Imath::Box2i &dataWindow,
	    float pixelAspectRatio = 1,
	    const Imath::V2f &screenWindowCenter = Imath::V2f (0, 0),
	    float screenWindowWidth = 1,
	    LineOrder lineOrder = INCREASING_Y,
	    Compression = ZIP_COMPRESSION);

    Header (const Header &other);

    ~Header ();

    Header &			operator = (const Header &other);

    void			insert (const char name[],
				        const Attribute &attribute);

    void			insert (const std::string &name,
				        const Attribute &attribute);

    void                        erase (const char name[]);
    void                        erase (const std::string &name);

    Attribute &			operator [] (const char name[]);
    const Attribute &		operator [] (const char name[]) const;

    Attribute &			operator [] (const std::string &name);
    const Attribute &		operator [] (const std::string &name) const;

    template <class T> T&	typedAttribute (const char name[]);
    template <class T> const T&	typedAttribute (const char name[]) const;

    template <class T> T&	typedAttribute (const std::string &name);
    template <class T> const T&	typedAttribute (const std::string &name) const;

    template <class T> T*	findTypedAttribute (const char name[]);
    template <class T> const T*	findTypedAttribute (const char name[]) const;

    template <class T> T*	findTypedAttribute (const std::string &name);
    template <class T> const T*	findTypedAttribute (const std::string &name)
								       const;

    typedef std::map <Name, Attribute *> AttributeMap;

    class Iterator;
    class ConstIterator;

    Iterator			begin ();
    ConstIterator		begin () const;

    Iterator			end ();
    ConstIterator		end () const;

    Iterator			find (const char name[]);
    ConstIterator		find (const char name[]) const;

    Iterator			find (const std::string &name);
    ConstIterator		find (const std::string &name) const;

    Imath::Box2i &		displayWindow ();
    const Imath::Box2i &	displayWindow () const;

    Imath::Box2i &		dataWindow ();
    const Imath::Box2i &	dataWindow () const;

    float &			pixelAspectRatio ();
    const float &		pixelAspectRatio () const;

    Imath::V2f &		screenWindowCenter ();
    const Imath::V2f &		screenWindowCenter () const;

    float &			screenWindowWidth ();
    const float &		screenWindowWidth () const;

    ChannelList &		channels ();
    const ChannelList &		channels () const;

    LineOrder &			lineOrder ();
    const LineOrder &		lineOrder () const;

    Compression &		compression ();
    const Compression &		compression () const;

    void                        setName (const string& name);

    string&                     name();
    const string&               name() const;

    bool                        hasName() const;

    void                        setType (const string& Type);

    string&                     type();
    const string&               type() const;

    bool                        hasType() const;

    void                        setVersion (const int version);

    int&                        version();
    const int&                  version() const;

    bool                        hasVersion() const;

    void                        setChunkCount(int chunks);
    bool                        hasChunkCount() const;
    const int &                 chunkCount() const;
    int &                       chunkCount();

    void                       setView(const string & view);
    bool                       hasView() const;
    string &                   view();
    const string &             view() const;

    void			setTileDescription (const TileDescription & td);

    TileDescription &		tileDescription ();
    const TileDescription &	tileDescription () const;

    bool			hasTileDescription() const;

    void			setPreviewImage (const PreviewImage &p);

    PreviewImage &		previewImage ();
    const PreviewImage &	previewImage () const;

    bool			hasPreviewImage () const;

    void			sanityCheck (bool isTiled = false,
        			             bool isMultipartFile = false) const;

    static void			setMaxImageSize (int maxWidth, int maxHeight);
    static void			setMaxTileSize (int maxWidth, int maxHeight);

    bool                        readsNothing();

    Int64			writeTo (Imf::OStream &os,
					 bool isTiled = false) const;

    void			readFrom (Imf::IStream &is,
        			          int &version);

  private:

    AttributeMap		_map;

    bool                        _readsNothing;
};

class Header::Iterator
{
  public:

    Iterator ();
    Iterator (const Header::AttributeMap::iterator &i);

    Iterator &			operator ++ ();
    Iterator 			operator ++ (int);

    const char *		name () const;
    Attribute &			attribute () const;

  private:

    friend class Header::ConstIterator;

    Header::AttributeMap::iterator _i;
};

class Header::ConstIterator
{
  public:

    ConstIterator ();
    ConstIterator (const Header::AttributeMap::const_iterator &i);
    ConstIterator (const Header::Iterator &other);

    ConstIterator &		operator ++ ();
    ConstIterator 		operator ++ (int);

    const char *		name () const;
    const Attribute &		attribute () const;

  private:

    friend bool operator == (const ConstIterator &, const ConstIterator &);
    friend bool operator != (const ConstIterator &, const ConstIterator &);

    Header::AttributeMap::const_iterator _i;
};

inline
Header::Iterator::Iterator (): _i()
{

}

inline
Header::Iterator::Iterator (const Header::AttributeMap::iterator &i): _i (i)
{

}

inline Header::Iterator &
Header::Iterator::operator ++ ()
{
    ++_i;
    return *this;
}

inline Header::Iterator
Header::Iterator::operator ++ (int)
{
    Iterator tmp = *this;
    ++_i;
    return tmp;
}

inline const char *
Header::Iterator::name () const
{
    return *_i->first;
}

inline Attribute &
Header::Iterator::attribute () const
{
    return *_i->second;
}

inline
Header::ConstIterator::ConstIterator (): _i()
{

}

inline
Header::ConstIterator::ConstIterator
    (const Header::AttributeMap::const_iterator &i): _i (i)
{

}

inline
Header::ConstIterator::ConstIterator (const Header::Iterator &other):
    _i (other._i)
{

}

inline Header::ConstIterator &
Header::ConstIterator::operator ++ ()
{
    ++_i;
    return *this;
}

inline Header::ConstIterator
Header::ConstIterator::operator ++ (int)
{
    ConstIterator tmp = *this;
    ++_i;
    return tmp;
}

inline const char *
Header::ConstIterator::name () const
{
    return *_i->first;
}

inline const Attribute &
Header::ConstIterator::attribute () const
{
    return *_i->second;
}

inline bool
operator == (const Header::ConstIterator &x, const Header::ConstIterator &y)
{
    return x._i == y._i;
}

inline bool
operator != (const Header::ConstIterator &x, const Header::ConstIterator &y)
{
    return !(x == y);
}

template <class T>
T &
Header::typedAttribute (const char name[])
{
    Attribute *attr = &(*this)[name];
    T *tattr = dynamic_cast <T*> (attr);

    if (tattr == 0)
	throw Iex::TypeExc ("Unexpected attribute type.");

    return *tattr;
}

template <class T>
const T &
Header::typedAttribute (const char name[]) const
{
    const Attribute *attr = &(*this)[name];
    const T *tattr = dynamic_cast <const T*> (attr);

    if (tattr == 0)
	throw Iex::TypeExc ("Unexpected attribute type.");

    return *tattr;
}

template <class T>
T &
Header::typedAttribute (const std::string &name)
{
    return typedAttribute<T> (name.c_str());
}

template <class T>
const T &
Header::typedAttribute (const std::string &name) const
{
    return typedAttribute<T> (name.c_str());
}

template <class T>
T *
Header::findTypedAttribute (const char name[])
{
    AttributeMap::iterator i = _map.find (name);
    return (i == _map.end())? 0: dynamic_cast <T*> (i->second);
}

template <class T>
const T *
Header::findTypedAttribute (const char name[]) const
{
    AttributeMap::const_iterator i = _map.find (name);
    return (i == _map.end())? 0: dynamic_cast <const T*> (i->second);
}

template <class T>
T *
Header::findTypedAttribute (const std::string &name)
{
    return findTypedAttribute<T> (name.c_str());
}

template <class T>
const T *
Header::findTypedAttribute (const std::string &name) const
{
    return findTypedAttribute<T> (name.c_str());
}

}

namespace Imf
{
class IStream
{
  public:

    virtual ~IStream ();

    virtual bool        isMemoryMapped () const;

    virtual bool	read (char c[], int n) = 0;

    virtual char *	readMemoryMapped (int n);

    virtual Int64	tellg () = 0;

    virtual void	seekg (Int64 pos) = 0;

    virtual void	clear ();

    const char *	fileName () const;

  protected:

    IStream (const char fileName[]);

  private:

    IStream (const IStream &);
    IStream & operator = (const IStream &);

    std::string		_fileName;
};

class OStream
{
  public:

    virtual ~OStream ();

    virtual void	write (const char c[], int n) = 0;

    virtual Int64	tellp () = 0;

    virtual void	seekp (Int64 pos) = 0;

    const char *	fileName () const;

  protected:

    OStream (const char fileName[]);

  private:

    OStream (const OStream &);
    OStream & operator = (const OStream &);

    std::string		_fileName;
};

struct CharPtrIO
{
    static void
    writeChars (char *&op, const char c[], int n)
    {
        while (n--)
            *op++ = *c++;
    }

    static bool
    readChars (const char *&ip, char c[], int n)
    {
        while (n--)
            *c++ = *ip++;

        return true;
    }
};

}

class half
{
  public:

    half ();
    half (float f);

    operator		float () const;

    half		operator - () const;

    half &		operator = (half  h);
    half &		operator = (float f);

    half &		operator += (half  h);
    half &		operator += (float f);

    half &		operator -= (half  h);
    half &		operator -= (float f);

    half &		operator *= (half  h);
    half &		operator *= (float f);

    half &		operator /= (half  h);
    half &		operator /= (float f);

    half		round (unsigned int n) const;

    bool		isFinite () const;
    bool		isNormalized () const;
    bool		isDenormalized () const;
    bool		isZero () const;
    bool		isNan () const;
    bool		isInfinity () const;
    bool		isNegative () const;

    static half		posInf ();
    static half		negInf ();
    static half		qNan ();
    static half		sNan ();

    unsigned short	bits () const;
    void		setBits (unsigned short bits);

  public:

    union uif
    {
	unsigned int	i;
	float		f;
    };

  private:

    static short                  convert (int i);
    static float                  overflow ();

    unsigned short                            _h;

    static const uif              _toFloat[1 << 16];
    static const unsigned short   _eLut[1 << 9];
};

std::ostream &      operator << (std::ostream &os, half  h);

std::istream &      operator >> (std::istream &is, half &h);

inline
half::half ()
{

}

inline
half::half (float f)
{
    uif x;

    x.f = f;

    if (f == 0)
    {

	_h = (x.i >> 16);
    }
    else
    {

	register int e = (x.i >> 23) & 0x000001ff;

	e = _eLut[e];

	if (e)
	{

	    register int m = x.i & 0x007fffff;
	    _h = e + ((m + 0x00000fff + ((m >> 13) & 1)) >> 13);
	}
	else
	{

	    _h = convert (x.i);
	}
    }
}

inline
half::operator float () const
{
    return _toFloat[_h].f;
}

inline half
half::round (unsigned int n) const
{

    if (n >= 10)
	return *this;

    unsigned short s = _h & 0x8000;
    unsigned short e = _h & 0x7fff;

    e >>= 9 - n;
    e  += e & 1;
    e <<= 9 - n;

    if (e >= 0x7c00)
    {

	e = _h;
	e >>= 10 - n;
	e <<= 10 - n;
    }

    half h;
    h._h = s | e;

    return h;
}

inline half
half::operator - () const
{
    half h;
    h._h = _h ^ 0x8000;
    return h;
}

inline half &
half::operator = (half h)
{
    _h = h._h;
    return *this;
}

inline half &
half::operator = (float f)
{
    *this = half (f);
    return *this;
}

inline half &
half::operator += (half h)
{
    *this = half (float (*this) + float (h));
    return *this;
}

inline half &
half::operator += (float f)
{
    *this = half (float (*this) + f);
    return *this;
}

inline half &
half::operator -= (half h)
{
    *this = half (float (*this) - float (h));
    return *this;
}

inline half &
half::operator -= (float f)
{
    *this = half (float (*this) - f);
    return *this;
}

inline half &
half::operator *= (half h)
{
    *this = half (float (*this) * float (h));
    return *this;
}

inline half &
half::operator *= (float f)
{
    *this = half (float (*this) * f);
    return *this;
}

inline half &
half::operator /= (half h)
{
    *this = half (float (*this) / float (h));
    return *this;
}

inline half &
half::operator /= (float f)
{
    *this = half (float (*this) / f);
    return *this;
}

inline bool
half::isFinite () const
{
    unsigned short e = (_h >> 10) & 0x001f;
    return e < 31;
}

inline bool
half::isNormalized () const
{
    unsigned short e = (_h >> 10) & 0x001f;
    return e > 0 && e < 31;
}

inline bool
half::isDenormalized () const
{
    unsigned short e = (_h >> 10) & 0x001f;
    unsigned short m =  _h & 0x3ff;
    return e == 0 && m != 0;
}

inline bool
half::isZero () const
{
    return (_h & 0x7fff) == 0;
}

inline bool
half::isNan () const
{
    unsigned short e = (_h >> 10) & 0x001f;
    unsigned short m =  _h & 0x3ff;
    return e == 31 && m != 0;
}

inline bool
half::isInfinity () const
{
    unsigned short e = (_h >> 10) & 0x001f;
    unsigned short m =  _h & 0x3ff;
    return e == 31 && m == 0;
}

inline bool
half::isNegative () const
{
    return (_h & 0x8000) != 0;
}

inline half
half::posInf ()
{
    half h;
    h._h = 0x7c00;
    return h;
}

inline half
half::negInf ()
{
    half h;
    h._h = 0xfc00;
    return h;
}

inline half
half::qNan ()
{
    half h;
    h._h = 0x7fff;
    return h;
}

inline half
half::sNan ()
{
    half h;
    h._h = 0x7dff;
    return h;
}

inline unsigned short
half::bits () const
{
    return _h;
}

inline void
half::setBits (unsigned short bits)
{
    _h = bits;
}

namespace Imf
{
namespace Xdr {
template <class S, class T>
void
write (T &out, bool v);

template <class S, class T>
void
write (T &out, char v);

template <class S, class T>
void
write (T &out, signed char v);

template <class S, class T>
void
write (T &out, unsigned char v);

template <class S, class T>
void
write (T &out, signed short v);

template <class S, class T>
void
write (T &out, unsigned short v);

template <class S, class T>
void
write (T &out, signed int v);

template <class S, class T>
void
write (T &out, unsigned int v);

template <class S, class T>
void
write (T &out, signed long v);

template <class S, class T>
void
write (T &out, unsigned long v);

template <class S, class T>
    void
    write (T &out, Int64 v);

template <class S, class T>
void
write (T &out, float v);

template <class S, class T>
void
write (T &out, double v);

template <class S, class T>
void
write (T &out, half v);

template <class S, class T>
void
write (T &out, const char v[], int n);

template <class S, class T>
void
write (T &out, const char v[]);

template <class S, class T>
void
read (T &in, bool &v);

template <class S, class T>
void
read (T &in, char &v);

template <class S, class T>
void
read (T &in, signed char &v);

template <class S, class T>
void
read (T &in, unsigned char &v);

template <class S, class T>
void
read (T &in, signed short &v);

template <class S, class T>
void
read (T &in, unsigned short &v);

template <class S, class T>
void
read (T &in, signed int &v);

template <class S, class T>
void
read (T &in, unsigned int &v);

template <class S, class T>
void
read (T &in, signed long &v);

template <class S, class T>
void
read (T &in, unsigned long &v);

template <class S, class T>
    void
    read (T &in, Int64 &v);

template <class S, class T>
void
read (T &in, float &v);

template <class S, class T>
void
read (T &in, double &v);

template <class S, class T>
void
read (T &in, half &v);

template <class S, class T>
void
read (T &in, char v[], int n);

template <class S, class T>
void
read (T &in, int n, char v[]);

template <class S>
int
size ();

template <class S, class T>
inline void
writeSignedChars (T &out, const signed char c[], int n)
{
    S::writeChars (out, (const char *) c, n);
}

template <class S, class T>
inline void
writeUnsignedChars (T &out, const unsigned char c[], int n)
{
    S::writeChars (out, (const char *) c, n);
}

template <class S, class T>
inline void
readSignedChars (T &in, signed char c[], int n)
{
    S::readChars (in, (char *) c, n);
}

template <class S, class T>
inline void
readUnsignedChars (T &in, unsigned char c[], int n)
{
    S::readChars (in, (char *) c, n);
}

template <class S, class T>
inline void
write (T &out, bool v)
{
    char c = !!v;
    S::writeChars (out, &c, 1);
}

template <class S, class T>
inline void
write (T &out, char v)
{
    S::writeChars (out, &v, 1);
}

template <class S, class T>
inline void
write (T &out, signed char v)
{
    writeSignedChars<S> (out, &v, 1);
}

template <class S, class T>
inline void
write (T &out, unsigned char v)
{
    writeUnsignedChars<S> (out, &v, 1);
}

template <class S, class T>
void
write (T &out, signed short v)
{
    signed char b[2];

    b[0] =  (signed char) (v);
    b[1] =  (signed char) (v >> 8);

    writeSignedChars<S> (out, b, 2);
}

template <class S, class T>
void
write (T &out, unsigned short v)
{
    unsigned char b[2];

    b[0] =  (unsigned char) (v);
    b[1] =  (unsigned char) (v >> 8);

    writeUnsignedChars<S> (out, b, 2);
}

template <class S, class T>
void
write (T &out, signed int v)
{
    signed char b[4];

    b[0] =  (signed char) (v);
    b[1] =  (signed char) (v >> 8);
    b[2] =  (signed char) (v >> 16);
    b[3] =  (signed char) (v >> 24);

    writeSignedChars<S> (out, b, 4);
}

template <class S, class T>
void
write (T &out, unsigned int v)
{
    unsigned char b[4];

    b[0] =  (unsigned char) (v);
    b[1] =  (unsigned char) (v >> 8);
    b[2] =  (unsigned char) (v >> 16);
    b[3] =  (unsigned char) (v >> 24);

    writeUnsignedChars<S> (out, b, 4);
}

template <class S, class T>
void
write (T &out, signed long v)
{
    signed char b[8];

    b[0] = (signed char) (v);
    b[1] = (signed char) (v >> 8);
    b[2] = (signed char) (v >> 16);
    b[3] = (signed char) (v >> 24);

    writeSignedChars<S> (out, b, 8);
}

template <class S, class T>
void
write (T &out, unsigned long v)
{
    unsigned char b[8];

    b[0] = (unsigned char) (v);
    b[1] = (unsigned char) (v >> 8);
    b[2] = (unsigned char) (v >> 16);
    b[3] = (unsigned char) (v >> 24);

    writeUnsignedChars<S> (out, b, 8);
}

template <class S, class T>
    void
    write (T &out, Int64 v)
    {
        unsigned char b[8];

        b[0] = (unsigned char) (v);
        b[1] = (unsigned char) (v >> 8);
        b[2] = (unsigned char) (v >> 16);
        b[3] = (unsigned char) (v >> 24);
        b[4] = (unsigned char) (v >> 32);
        b[5] = (unsigned char) (v >> 40);
        b[6] = (unsigned char) (v >> 48);
        b[7] = (unsigned char) (v >> 56);

        writeUnsignedChars<S> (out, b, 8);
    }

template <class S, class T>
void
write (T &out, float v)
{
    union {unsigned int i; float f;} u;
    u.f = v;

    unsigned char b[4];

    b[0] = (unsigned char) (u.i);
    b[1] = (unsigned char) (u.i >> 8);
    b[2] = (unsigned char) (u.i >> 16);
    b[3] = (unsigned char) (u.i >> 24);

    writeUnsignedChars<S> (out, b, 4);
}

template <class S, class T>
void
write (T &out, double v)
{
    union {Int64 i; double d;} u;
    u.d = v;

    unsigned char b[8];

    b[0] = (unsigned char) (u.i);
    b[1] = (unsigned char) (u.i >> 8);
    b[2] = (unsigned char) (u.i >> 16);
    b[3] = (unsigned char) (u.i >> 24);
    b[4] = (unsigned char) (u.i >> 32);
    b[5] = (unsigned char) (u.i >> 40);
    b[6] = (unsigned char) (u.i >> 48);
    b[7] = (unsigned char) (u.i >> 56);

    writeUnsignedChars<S> (out, b, 8);
}

template <class S, class T>
inline void
write (T &out, half v)
{
    unsigned char b[2];

    b[0] =  (unsigned char) (v.bits());
    b[1] =  (unsigned char) (v.bits() >> 8);

    writeUnsignedChars<S> (out, b, 2);
}

template <class S, class T>
inline void
write (T &out, const char v[], int n)
{
    S::writeChars (out, v, n);
}

template <class S, class T>
void
write (T &out, const char v[])
{
    while (*v)
    {
	S::writeChars (out, v, 1);
	++v;
    }

    S::writeChars (out, v, 1);
}

template <class S, class T>
inline void
read (T &in, bool &v)
{
    char c;

    S::readChars (in, &c, 1);
    v = !!c;
}

template <class S, class T>
inline void
read (T &in, char &v)
{
    S::readChars (in, &v, 1);
}

template <class S, class T>
inline void
read (T &in, signed char &v)
{
    readSignedChars<S> (in, &v, 1);
}

template <class S, class T>
inline void
read (T &in, unsigned char &v)
{
    readUnsignedChars<S> (in, &v, 1);
}

template <class S, class T>
void
read (T &in, signed short &v)
{
    signed char b[2];

    readSignedChars<S> (in, b, 2);

    v = (b[0] & 0x00ff) |
	(b[1] << 8);
}

template <class S, class T>
void
read (T &in, unsigned short &v)
{
    unsigned char b[2];

    readUnsignedChars<S> (in, b, 2);

    v = (b[0] & 0x00ff) |
	(b[1] << 8);
}

template <class S, class T>
void
read (T &in, signed int &v)
{
    signed char b[4];

    readSignedChars<S> (in, b, 4);

    v =  (b[0]        & 0x000000ff) |
	((b[1] << 8)  & 0x0000ff00) |
	((b[2] << 16) & 0x00ff0000) |
	 (b[3] << 24);
}

template <class S, class T>
void
read (T &in, unsigned int &v)
{
    unsigned char b[4];

    readUnsignedChars<S> (in, b, 4);

    v =  (b[0]        & 0x000000ff) |
	((b[1] << 8)  & 0x0000ff00) |
	((b[2] << 16) & 0x00ff0000) |
	 (b[3] << 24);
}

template <class S, class T>
void
read (T &in, signed long &v)
{
    signed char b[8];

    readSignedChars<S> (in, b, 8);

}

template <class S, class T>
void
read (T &in, unsigned long &v)
{
    unsigned char b[8];

    readUnsignedChars<S> (in, b, 8);

}

template <class S, class T>
    void
    read (T &in, Int64 &v)
    {
        unsigned char b[8];

        readUnsignedChars<S> (in, b, 8);

        v =  ((Int64) b[0]        & 0x00000000000000ffLL) |
	    (((Int64) b[1] << 8)  & 0x000000000000ff00LL) |
	    (((Int64) b[2] << 16) & 0x0000000000ff0000LL) |
	    (((Int64) b[3] << 24) & 0x00000000ff000000LL) |
	    (((Int64) b[4] << 32) & 0x000000ff00000000LL) |
	    (((Int64) b[5] << 40) & 0x0000ff0000000000LL) |
	    (((Int64) b[6] << 48) & 0x00ff000000000000LL) |
	    ((Int64) b[7] << 56);
    }

template <class S, class T>
void
read (T &in, float &v)
{
    unsigned char b[4];

    readUnsignedChars<S> (in, b, 4);

    union {unsigned int i; float f;} u;

    u.i = (b[0]        & 0x000000ff) |
	 ((b[1] << 8)  & 0x0000ff00) |
	 ((b[2] << 16) & 0x00ff0000) |
	  (b[3] << 24);

    v = u.f;
}

template <class S, class T>
void
read (T &in, double &v)
{
    unsigned char b[8];

    readUnsignedChars<S> (in, b, 8);

    union {Int64 i; double d;} u;

    u.i = ((Int64) b[0]        & 0x00000000000000ffULL) |
	 (((Int64) b[1] << 8)  & 0x000000000000ff00ULL) |
	 (((Int64) b[2] << 16) & 0x0000000000ff0000ULL) |
	 (((Int64) b[3] << 24) & 0x00000000ff000000ULL) |
	 (((Int64) b[4] << 32) & 0x000000ff00000000ULL) |
	 (((Int64) b[5] << 40) & 0x0000ff0000000000ULL) |
	 (((Int64) b[6] << 48) & 0x00ff000000000000ULL) |
	  ((Int64) b[7] << 56);

    v = u.d;
}

template <class S, class T>
inline void
read (T &in, half &v)
{
    unsigned char b[2];

    readUnsignedChars<S> (in, b, 2);

    v.setBits ((b[0] & 0x00ff) | (b[1] << 8));
}

template <class S, class T>
inline void
read (T &in, char v[], int n)
{
    S::readChars (in, v, n);
}

template <class S, class T>
void
read (T &in, int n, char v[])
{
    while (n >= 0)
    {
	S::readChars (in, v, 1);

	if (*v == 0)
	    break;

	--n;
	++v;
    }
}

}

}

namespace Imf
{
class Attribute
{
  public:

    Attribute ();
    virtual ~Attribute ();

    virtual const char *	typeName () const = 0;

    virtual Attribute *		copy () const = 0;

    virtual void		writeValueTo (Imf::OStream &os,
					      int version) const = 0;

    virtual void		readValueFrom (Imf::IStream &is,
					       int size,
					       int version) = 0;

    virtual void		copyValueFrom (const Attribute &other) = 0;

    static Attribute *		newAttribute (const char typeName[]);

    static bool			knownType (const char typeName[]);

  protected:

    static void		registerAttributeType (const char typeName[],
					       Attribute *(*newAttribute)());

    static void		unRegisterAttributeType (const char typeName[]);
};

}

namespace Imf
{
struct Channel
{

    PixelType		type;

    int			xSampling;
    int			ySampling;

    bool		pLinear;

    Channel (PixelType type = HALF,
	     int xSampling = 1,
	     int ySampling = 1,
	     bool pLinear = false);

    bool		operator == (const Channel &other) const;
};

class ChannelList
{
  public:

    void			insert (const char name[],
					const Channel &channel);

    void			insert (const std::string &name,
					const Channel &channel);

    Channel &			operator [] (const char name[]);
    const Channel &		operator [] (const char name[]) const;

    Channel &			operator [] (const std::string &name);
    const Channel &		operator [] (const std::string &name) const;

    Channel *			findChannel (const char name[]);
    const Channel *		findChannel (const char name[]) const;

    Channel *			findChannel (const std::string &name);
    const Channel *		findChannel (const std::string &name) const;

    typedef std::map <Name, Channel> ChannelMap;

    class Iterator;
    class ConstIterator;

    Iterator			begin ();
    ConstIterator		begin () const;

    Iterator			end ();
    ConstIterator		end () const;

    Iterator			find (const char name[]);
    ConstIterator		find (const char name[]) const;

    Iterator			find (const std::string &name);
    ConstIterator		find (const std::string &name) const;

    void		layers (std::set <std::string> &layerNames) const;

    void		channelsInLayer (const std::string &layerName,
	    				 Iterator &first,
					 Iterator &last);

    void		channelsInLayer (const std::string &layerName,
	    				 ConstIterator &first,
					 ConstIterator &last) const;

    void			channelsWithPrefix (const char prefix[],
						    Iterator &first,
						    Iterator &last);

    void			channelsWithPrefix (const char prefix[],
						    ConstIterator &first,
						    ConstIterator &last) const;

    void			channelsWithPrefix (const std::string &prefix,
						    Iterator &first,
						    Iterator &last);

    void			channelsWithPrefix (const std::string &prefix,
						    ConstIterator &first,
						    ConstIterator &last) const;

    bool			operator == (const ChannelList &other) const;

  private:

    ChannelMap			_map;
};

class ChannelList::Iterator
{
  public:

    Iterator ();
    Iterator (const ChannelList::ChannelMap::iterator &i);

    Iterator &			operator ++ ();
    Iterator 			operator ++ (int);

    const char *		name () const;
    Channel &			channel () const;

  private:

    friend class ChannelList::ConstIterator;

    ChannelList::ChannelMap::iterator _i;
};

class ChannelList::ConstIterator
{
  public:

    ConstIterator ();
    ConstIterator (const ChannelList::ChannelMap::const_iterator &i);
    ConstIterator (const ChannelList::Iterator &other);

    ConstIterator &		operator ++ ();
    ConstIterator 		operator ++ (int);

    const char *		name () const;
    const Channel &		channel () const;

  private:

    friend bool operator == (const ConstIterator &, const ConstIterator &);
    friend bool operator != (const ConstIterator &, const ConstIterator &);

    ChannelList::ChannelMap::const_iterator _i;
};

inline
ChannelList::Iterator::Iterator (): _i()
{

}

inline
ChannelList::Iterator::Iterator (const ChannelList::ChannelMap::iterator &i):
    _i (i)
{

}

inline ChannelList::Iterator &
ChannelList::Iterator::operator ++ ()
{
    ++_i;
    return *this;
}

inline ChannelList::Iterator
ChannelList::Iterator::operator ++ (int)
{
    Iterator tmp = *this;
    ++_i;
    return tmp;
}

inline const char *
ChannelList::Iterator::name () const
{
    return *_i->first;
}

inline Channel &
ChannelList::Iterator::channel () const
{
    return _i->second;
}

inline
ChannelList::ConstIterator::ConstIterator (): _i()
{

}

inline
ChannelList::ConstIterator::ConstIterator
    (const ChannelList::ChannelMap::const_iterator &i): _i (i)
{

}

inline
ChannelList::ConstIterator::ConstIterator (const ChannelList::Iterator &other):
    _i (other._i)
{

}

inline ChannelList::ConstIterator &
ChannelList::ConstIterator::operator ++ ()
{
    ++_i;
    return *this;
}

inline ChannelList::ConstIterator
ChannelList::ConstIterator::operator ++ (int)
{
    ConstIterator tmp = *this;
    ++_i;
    return tmp;
}

inline const char *
ChannelList::ConstIterator::name () const
{
    return *_i->first;
}

inline const Channel &
ChannelList::ConstIterator::channel () const
{
    return _i->second;
}

inline bool
operator == (const ChannelList::ConstIterator &x,
	     const ChannelList::ConstIterator &y)
{
    return x._i == y._i;
}

inline bool
operator != (const ChannelList::ConstIterator &x,
	     const ChannelList::ConstIterator &y)
{
    return !(x == y);
}

}

namespace Iex
{
class BaseExc;

class ArgExc;

class MathExc;

class TypeExc;

}

namespace Imf
{
bool isTiled(const std::string& name);

}

namespace Imf
{
using Imath::Box2i;

// 0x000000014395C540
void copyFromFrameBuffer(char *& writePtr,
		     const char *& readPtr,
                     const char * endPtr,
		     size_t xStride,
                     Compressor::Format format,
		     PixelType type)
{

    if (format == Compressor::XDR)
    {

        switch (type)
        {
          case Imf::UINT:

            while (readPtr <= endPtr)
            {
                Xdr::write <CharPtrIO> (writePtr,
                                        *(const unsigned int *) readPtr);
                readPtr += xStride;
            }
            break;

          case Imf::HALF:

            while (readPtr <= endPtr)
            {
                Xdr::write <CharPtrIO> (writePtr, *(const half *) readPtr);
                readPtr += xStride;
            }
            break;

          case Imf::FLOAT:

            while (readPtr <= endPtr)
            {
                Xdr::write <CharPtrIO> (writePtr, *(const float *) readPtr);
                readPtr += xStride;
            }
            break;

          default:

            throw Iex::ArgExc ("Unknown pixel data type.");
        }
    }
    else
    {

        switch (type)
        {
          case Imf::UINT:

            while (readPtr <= endPtr)
            {
                for (size_t i = 0; i < sizeof (unsigned int); ++i)
                    *writePtr++ = readPtr[i];

                readPtr += xStride;
            }
            break;

          case Imf::HALF:

            while (readPtr <= endPtr)
            {
                *(half *) writePtr = *(const half *) readPtr;
                writePtr += sizeof (half);
                readPtr += xStride;
            }
            break;

          case Imf::FLOAT:

            while (readPtr <= endPtr)
            {
                for (size_t i = 0; i < sizeof (float); ++i)
                    *writePtr++ = readPtr[i];

                readPtr += xStride;
            }
            break;

          default:

            throw Iex::ArgExc ("Unknown pixel data type.");
        }
    }
}

}

