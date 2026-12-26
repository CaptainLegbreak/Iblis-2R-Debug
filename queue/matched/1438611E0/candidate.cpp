// iblis: std:c++17
// OpenEXR 2.2.1 (IlmBase), Imath/ImathMatrix.h, as published.
namespace std
{
template <class T> struct char_traits;
template <class T> class allocator;
template <class C, class T, class A> class basic_string
{
public:
    basic_string(const basic_string&);
    ~basic_string();
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
typedef basic_string<char, char_traits<char>, allocator<char>> string;
}
namespace stdext {
class exception
{
public:
    exception(const exception&);   // 0x00000001431F1850
    virtual ~exception() noexcept;
    char _unk[8];
};
}
namespace Iex {
class BaseExc : public std::string, public stdext::exception
{
public:
    BaseExc(const BaseExc&);   // 0x00000001438315D0
    virtual ~BaseExc() noexcept;
    void* _unk[5];
};
}
namespace Iex {
class MathExc : public Iex::BaseExc
{
public:
    MathExc(const MathExc&);   // 0x000000014385E6D0
    virtual ~MathExc() noexcept;
};
}
namespace Imath {
class SingMatrixExc : public Iex::MathExc
{
public:
    SingMatrixExc(const char*);   // 0x0000000143860860
    SingMatrixExc(const SingMatrixExc&);   // 0x0000000143860810
    virtual ~SingMatrixExc() noexcept;   // 0x00000001438608B0
};
}

float abs(float);   // 0x000000014385FE30
struct limits
{
    static float smallest();   // 0x00000001438625A0
};
// the same class, for the constructor that takes the sixteen elements
struct Matrix44Elements
{
    float x[4][4];
    Matrix44Elements(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);   // 0x0000000143860420
    float* operator[](int);   // 0x00000001438608E0
};
struct Matrix44
{
    float x[4][4];
    Matrix44();   // 0x0000000143847590
    Matrix44(const Matrix44&);   // 0x000000014385FE90
    Matrix44 gjInverse(bool) const;   // 0x0000000143860960
    Matrix44 inverse(bool) const;
};

// 0x00000001438611E0
Matrix44 Matrix44::inverse(bool singExc) const
{
    if (x[0][3] != 0 || x[1][3] != 0 || x[2][3] != 0 || x[3][3] != 1)
        return gjInverse(singExc);

    Matrix44Elements s (x[1][1] * x[2][2] - x[2][1] * x[1][2],
                x[2][1] * x[0][2] - x[0][1] * x[2][2],
                x[0][1] * x[1][2] - x[1][1] * x[0][2],
                0,

                x[2][0] * x[1][2] - x[1][0] * x[2][2],
                x[0][0] * x[2][2] - x[2][0] * x[0][2],
                x[1][0] * x[0][2] - x[0][0] * x[1][2],
                0,

                x[1][0] * x[2][1] - x[2][0] * x[1][1],
                x[2][0] * x[0][1] - x[0][0] * x[2][1],
                x[0][0] * x[1][1] - x[1][0] * x[0][1],
                0,

                0,
                0,
                0,
                1);

    float r = x[0][0] * s[0][0] + x[0][1] * s[1][0] + x[0][2] * s[2][0];

    if (abs (r) >= 1)
    {
        for (int i = 0; i < 3; ++i)
        {
            for (int j = 0; j < 3; ++j)
            {
                s[i][j] /= r;
            }
        }
    }
    else
    {
        float mr = abs (r) / limits::smallest();

        for (int i = 0; i < 3; ++i)
        {
            for (int j = 0; j < 3; ++j)
            {
                if (mr > abs (s[i][j]))
                {
                    s[i][j] /= r;
                }
                else
                {
                    if (singExc)
                        throw Imath::SingMatrixExc("Cannot invert singular matrix.");

                    return Matrix44();
                }
            }
        }
    }

    s[3][0] = -x[3][0] * s[0][0] - x[3][1] * s[1][0] - x[3][2] * s[2][0];
    s[3][1] = -x[3][0] * s[0][1] - x[3][1] * s[1][1] - x[3][2] * s[2][1];
    s[3][2] = -x[3][0] * s[0][2] - x[3][1] * s[1][2] - x[3][2] * s[2][2];

    return (const Matrix44&)s;
}
