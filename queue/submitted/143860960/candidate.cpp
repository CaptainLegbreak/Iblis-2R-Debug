// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143847590;
struct Object_1438608E0;
struct Object_143860960;
struct Object_143860960_1;
struct Object_143860960_2;
struct Object_143860960_3;
struct Object_143860960_4;
struct Object_143860960_5;
struct Object_143860960_6;
struct Object_143860960_7;
struct Object_143860960
{
    void* _unk0x00[8];
};
struct Object_143860960_1
{
    void* _unk0x00[8];
};
struct Object_143860960_2
{
    float f00;                          // 0x00
};
struct Object_143860960_3
{
    float f00;                          // 0x00
};
struct Object_143860960_4
{
    float f00;                          // 0x00
};
struct Object_143860960_5
{
    float f00;                          // 0x00
};
struct Object_143860960_6
{
    float f00;                          // 0x00
};
struct Object_143860960_7
{
    float f00;                          // 0x00
};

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
void* sub_0000000143847590(Object_143847590*);   // 0x0000000143847590
void* sub_000000014385FE90(void*, void*);   // 0x000000014385FE90
void* sub_00000001438608E0(Object_1438608E0*, int);   // 0x00000001438608E0

// 0x0000000143860960
void* sub_0000000143860960(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_143860960 tLocal1;
    sub_0000000143847590((Object_143847590*)(&tLocal1));
    Object_143860960_1 tLocal2;
    sub_000000014385FE90(&tLocal2, pArg1);
    int nLocal3 = 0;
    int nLocal6;
    int nLocal10;
    for (; nLocal3 < 3; ++nLocal3)
    {
        int nLocal4 = nLocal3;
        float fLocal5 = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3))[nLocal3];
        if (0.0f > fLocal5)
        {
            fLocal5 = -fLocal5;
        }
        nLocal6 = nLocal3 + 1;
        for (; nLocal6 < 4; ++nLocal6)
        {
            float fLocal7 = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal6))[nLocal3];
            if (0.0f > fLocal7)
            {
                fLocal7 = -fLocal7;
            }
            if (fLocal7 > fLocal5)
            {
                nLocal4 = nLocal6;
                fLocal5 = fLocal7;
            }
        }
        if (fLocal5 == 0.0f)
        {
            if (nArg3)
            {
                throw Imath::SingMatrixExc("Cannot invert singular matrix.");
            }
            sub_0000000143847590((Object_143847590*)pArg2);
            return pArg2;
        }
        if (nLocal4 != nLocal3)
        {
            nLocal6 = 0;
            for (; nLocal6 < 4; ++nLocal6)
            {
                float fLocal8 = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3))[nLocal6];
                ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3))[nLocal6] = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal4))[nLocal6];
                ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal4))[nLocal6] = fLocal8;
                fLocal8 = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal3))[nLocal6];
                ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal3))[nLocal6] = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal4))[nLocal6];
                ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal4))[nLocal6] = fLocal8;
            }
        }
        nLocal6 = nLocal3 + 1;
        for (; nLocal6 < 4; ++nLocal6)
        {
            float fLocal9 = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal6))[nLocal3] / ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3))[nLocal3];
            nLocal10 = 0;
            for (; nLocal10 < 4; ++nLocal10)
            {
                Object_143860960_2* pLocal11 = (Object_143860960_2*)((int*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal6) + nLocal10);
                pLocal11->f00 -= fLocal9 * ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3))[nLocal10];
                Object_143860960_3* pLocal12 = (Object_143860960_3*)((int*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal6) + nLocal10);
                pLocal12->f00 -= fLocal9 * ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal3))[nLocal10];
            }
        }
    }
    nLocal3 = 3;
    for (; nLocal3 >= 0; --nLocal3)
    {
        float fLocal13 = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3))[nLocal3];
        if (fLocal13 == 0.0f)
        {
            if (nArg3)
            {
                throw Imath::SingMatrixExc("Cannot invert singular matrix.");
            }
            sub_0000000143847590((Object_143847590*)pArg2);
            return pArg2;
        }
        nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            Object_143860960_4* pLocal14 = (Object_143860960_4*)((int*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3) + nLocal6);
            pLocal14->f00 = pLocal14->f00 / fLocal13;
            Object_143860960_5* pLocal15 = (Object_143860960_5*)((int*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal3) + nLocal6);
            pLocal15->f00 = pLocal15->f00 / fLocal13;
        }
        nLocal6 = 0;
        for (; nLocal6 < nLocal3; ++nLocal6)
        {
            fLocal13 = ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal6))[nLocal3];
            nLocal10 = 0;
            for (; nLocal10 < 4; ++nLocal10)
            {
                Object_143860960_6* pLocal16 = (Object_143860960_6*)((int*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal6) + nLocal10);
                pLocal16->f00 -= fLocal13 * ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal2), nLocal3))[nLocal10];
                Object_143860960_7* pLocal17 = (Object_143860960_7*)((int*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal6) + nLocal10);
                pLocal17->f00 -= fLocal13 * ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), nLocal3))[nLocal10];
            }
        }
    }
    sub_000000014385FE90(pArg2, &tLocal1);
    return pArg2;
}
