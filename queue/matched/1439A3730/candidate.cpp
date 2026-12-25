// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A3730;
struct Object_1439A3730_1;
struct Object_1439A3730_2;
struct Object_1439A3730_3;
struct Object_1439A3730_4;
struct Object_1439A3730_5;
struct Object_1439A3730
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1439A3730_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A3730_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A3730_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A3730_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A3730_5
{
    unsigned char n00;                  // 0x00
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
class ArgExc : public Iex::BaseExc
{
public:
    ArgExc(const char*);   // 0x0000000143848A40
    ArgExc(const ArgExc&);   // 0x000000014382EEE0
    virtual ~ArgExc() noexcept;   // 0x000000014382F2C0
};
}
void sub_0000000143937510(void*, void*);   // 0x0000000143937510
void* sub_0000000143981650(void*, void*);   // 0x0000000143981650
void* sub_0000000143981750(void*, void*);   // 0x0000000143981750
void* sub_00000001439847D0(void*);   // 0x00000001439847D0
void* sub_0000000143984810(void*);   // 0x0000000143984810
void sub_00000001439A8930(void*);   // 0x00000001439A8930
void sub_00000001439AA1E0(void*, void*);   // 0x00000001439AA1E0
void sub_00000001439AA210(void*, void*);   // 0x00000001439AA210

// 0x00000001439A3730
void* sub_00000001439A3730(Object_1439A3730* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    sub_00000001439A8930(&pArg1->n10);
    switch (pArg1->n00)
    {
    case 0:
    case 1:
    {
        sub_00000001439AA1E0(&pArg1->n10, (void*)(long long)pArg1->n04);
        unsigned int nLocal1 = 0;
        for (; (void*)(unsigned long long)nLocal1 < sub_00000001439847D0(&pArg1->n10); ++nLocal1)
        {
            sub_00000001439AA210(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1), &((Object_1439A3730_1*)((long long)((int*)pArg6)[nLocal1]))->n00);
            unsigned int nLocal2 = 0;
            for (; (void*)(unsigned long long)nLocal2 < sub_0000000143984810(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1)); ++nLocal2)
            {
                sub_0000000143937510(sub_0000000143981750(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1), &((Object_1439A3730_2*)((unsigned long long)nLocal2))->n00), &((Object_1439A3730_3*)((long long)((int*)pArg5)[nLocal1]))->n00);
            }
        }
        break;
    }
    case 2:
    {
        sub_00000001439AA1E0(&pArg1->n10, (void*)(long long)(pArg1->n04 * pArg1->n08));
        int nLocal3 = 0;
        for (; nLocal3 < pArg1->n08; ++nLocal3)
        {
            int nLocal4 = 0;
            for (; nLocal4 < pArg1->n04; ++nLocal4)
            {
                int nLocal5 = nLocal3 * pArg1->n04 + nLocal4;
                sub_00000001439AA210(sub_0000000143981650(&pArg1->n10, (void*)(long long)nLocal5), &((Object_1439A3730_4*)((long long)((int*)pArg6)[nLocal3]))->n00);
                unsigned long long nLocal6 = 0;
                for (; (void*)nLocal6 < sub_0000000143984810(sub_0000000143981650(&pArg1->n10, (void*)(long long)nLocal5)); ++nLocal6)
                {
                    sub_0000000143937510(sub_0000000143981750(sub_0000000143981650(&pArg1->n10, (void*)(long long)nLocal5), (void*)nLocal6), &((Object_1439A3730_5*)((long long)((int*)pArg5)[nLocal4]))->n00);
                }
            }
        }
        break;
    }
    case 3:
        throw Iex::ArgExc("Bad initialisation of TileOffsets object");
    }
    return pArg1;
}
