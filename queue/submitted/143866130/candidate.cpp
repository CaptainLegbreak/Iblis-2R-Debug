// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1438680B0_22;
struct Object_143917860;
struct Object_143921AB0;
struct Object_1439541B0;
struct Object_1439542F0;
enum PixelType : int;
struct Object_143866130;
struct Object_143866130_1;
struct Object_143866130_2;
struct Object_143917860
{
    Object_143917860(void*);   // 0x0000000143917860
    Object_143917860(const Object_143917860&);
    void* _unk0x00[3];
};
struct Object_143866130
{
    char _unk0x00[0x1C];
    int a1C[2];
    int a24[3];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3F];
    void* pA8;                          // 0xA8
    unsigned long long nB0;             // 0xB0
    void* pB8;                          // 0xB8
    unsigned long long nC0;             // 0xC0
    void* pC8;                          // 0xC8
    unsigned long long nD0;             // 0xD0
    char _unk0xD8[0x10];
    long long aE8[3];
    long long a100[3];
    void* p118;                         // 0x118
};
struct Object_143866130_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_143866130_2
{
    void* p00;                          // 0x00
};
struct Interface_143866130
{
    virtual void vf0();
    virtual int vf1();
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
class NoImplExc : public Iex::BaseExc
{
public:
    NoImplExc(const char*);   // 0x00000001439182F0
    NoImplExc(const NoImplExc&);   // 0x00000001439182A0
    virtual ~NoImplExc() noexcept;   // 0x00000001439190E0
};
}
float ceil(float);   // 0x00000001404200A0
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the language's own prototype
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void sub_00000001438680B0(Object_1438680B0_22*, Object_143917860, void*, void*);   // 0x00000001438680B0
// iblis: differs an object is passed by value
void* sub_0000000143919760(void*, void*);   // 0x0000000143919760
void* sub_000000014391AD90(void*, int);   // 0x000000014391AD90
void* sub_0000000143921AB0(Object_143921AB0*);   // 0x0000000143921AB0
void* sub_00000001439541B0(Object_1439541B0*, void*);   // 0x00000001439541B0
void* sub_00000001439542D0(void*);   // 0x00000001439542D0
void* sub_00000001439542F0(Object_1439542F0*);   // 0x00000001439542F0
int pixelTypeSize(PixelType);   // 0x0000000143958660

// 0x0000000143866130
void sub_0000000143866130(Object_143866130* pArg1, Object_143866130_2* pArg2)
{
    sub_00000001438680B0((Object_1438680B0_22*)pArg1, Object_143917860(&pArg1->n30), &pArg1->n48, &pArg1->n68);
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = (int)((long long)((int)ceil((float)((Interface_143866130*)pArg1)->vf1() / 8.0f) * (int)ceil((float)(pArg1->a24[0] - pArg1->a1C[0] + 1) / 8.0f) * 63) << 1);
    int nLocal6 = (int)((long long)((int)ceil((float)((Interface_143866130*)pArg1)->vf1() / 8.0f) * (int)ceil((float)(pArg1->a24[0] - pArg1->a1C[0] + 1) / 8.0f)) << 1);
    unsigned int nLocal7 = 0;
    for (; (void*)(unsigned long long)nLocal7 < sub_0000000143921AB0((Object_143921AB0*)(&pArg1->n48)); ++nLocal7)
    {
        switch (((Object_143866130_1*)sub_0000000143919760(&pArg1->n48, (void*)(unsigned long long)nLocal7))->n28)
        {
        case 1:
        {
            nLocal1 = nLocal1 + nLocal5 * 2 + 0x10000;
            ++nLocal2;
            break;
        }
        case 2:
        {
            int nLocal8 = (((Interface_143866130*)pArg1)->vf1() << 1) * (pArg1->a24[0] - pArg1->a1C[0] + 1) * pixelTypeSize((PixelType)((Object_143866130_1*)sub_0000000143919760(&pArg1->n48, (void*)(unsigned long long)nLocal7))->n34);
            nLocal4 += nLocal8;
            break;
        }
        case 0:
            nLocal3 += ((Interface_143866130*)pArg1)->vf1() * (pArg1->a24[0] - pArg1->a1C[0] + 1) * pixelTypeSize((PixelType)((Object_143866130_1*)sub_0000000143919760(&pArg1->n48, (void*)(unsigned long long)nLocal7))->n34);
            break;
        default:
            throw Iex::NoImplExc("Unhandled compression scheme case");
        }
    }
    nLocal1 += (int)(ceil(1.00999999f * (float)nLocal4) + 100.0f);
    nLocal1 += (int)(ceil(1.00999999f * (float)nLocal3) + 100.0f);
    if (!pArg1->p118)
    {
        void* pLocal9 = operator new(16);
        pArg1->p118 = pLocal9 ? sub_00000001439541B0((Object_1439541B0*)pLocal9, (void*)(long long)(nLocal6 * nLocal2)) : 0;
    }
    else
    {
        if (sub_00000001439542D0(pArg1->p118) < (void*)(long long)(nLocal6 * nLocal2))
        {
            void* pLocal10 = pArg1->p118;
            void* pLocal11;
            if (pLocal10)
            {
                pLocal11 = sub_000000014391AD90(pLocal10, 1);
            }
            else
            {
                pLocal11 = 0;
            }
            void* pLocal12 = operator new(16);
            pArg1->p118 = pLocal12 ? sub_00000001439541B0((Object_1439541B0*)pLocal12, (void*)(long long)(nLocal6 * nLocal2)) : 0;
        }
    }
    nLocal1 += (long long)sub_00000001439542F0((Object_1439542F0*)pArg1->p118);
    nLocal1 = (int)((long long)nLocal1 + 88);
    pArg2->p00 = (void*)(long long)nLocal1;
    if ((unsigned long long)(long long)(nLocal5 * nLocal2) > pArg1->nB0)
    {
        pArg1->nB0 = (long long)(nLocal5 * nLocal2);
        if (pArg1->pA8)
        {
            delete[] (char*)pArg1->pA8;
        }
        void* pLocal13 = operator new[](pArg1->nB0);
        pArg1->pA8 = pLocal13;
    }
    if ((unsigned long long)(long long)(nLocal6 * nLocal2) > pArg1->nC0)
    {
        pArg1->nC0 = (long long)(nLocal6 * nLocal2);
        if (pArg1->pB8)
        {
            delete[] (char*)pArg1->pB8;
        }
        void* pLocal14 = operator new[](pArg1->nC0);
        pArg1->pB8 = pLocal14;
    }
    if ((unsigned long long)(long long)nLocal4 > pArg1->nD0)
    {
        pArg1->nD0 = (long long)nLocal4;
        if (pArg1->pC8)
        {
            delete[] (char*)pArg1->pC8;
        }
        void* pLocal15 = operator new[]((long long)nLocal4);
        pArg1->pC8 = pLocal15;
    }
    int nLocal16 = 0;
    int aLocal17[4];
    for (; nLocal16 < 3; ++nLocal16)
    {
        aLocal17[nLocal16] = 0;
    }
    unsigned int nLocal18 = 0;
    for (; (void*)(unsigned long long)nLocal18 < sub_0000000143921AB0((Object_143921AB0*)(&pArg1->n48)); ++nLocal18)
    {
        switch (((Object_143866130_1*)sub_0000000143919760(&pArg1->n48, (void*)(unsigned long long)nLocal18))->n28)
        {
        case 1:
            break;
        case 2:
        {
            aLocal17[2] = aLocal17[2] + ((Interface_143866130*)pArg1)->vf1() * (pArg1->a24[0] - pArg1->a1C[0] + 1) * pixelTypeSize((PixelType)((Object_143866130_1*)sub_0000000143919760(&pArg1->n48, (void*)(unsigned long long)nLocal18))->n34);
            break;
        }
        case 0:
        {
            aLocal17[0] = aLocal17[0] + ((Interface_143866130*)pArg1)->vf1() * (pArg1->a24[0] - pArg1->a1C[0] + 1) * pixelTypeSize((PixelType)((Object_143866130_1*)sub_0000000143919760(&pArg1->n48, (void*)(unsigned long long)nLocal18))->n34);
            break;
        }
        default:
            throw Iex::NoImplExc("Unhandled compression scheme case");
        }
    }
    if (aLocal17[0] > 0)
    {
        aLocal17[0] = (int)ceil(1.00999999f * (float)aLocal17[0]) + 100;
    }
    int nLocal21 = 0;
    for (; nLocal21 < 3; ++nLocal21)
    {
        if ((unsigned long long)(long long)aLocal17[nLocal21] > (unsigned long long)pArg1->a100[nLocal21])
        {
            pArg1->a100[nLocal21] = (long long)aLocal17[nLocal21];
            if (pArg1->aE8[nLocal21])
            {
                delete[] (char*)pArg1->aE8[nLocal21];
            }
            void* pLocal22 = operator new[]((long long)aLocal17[nLocal21]);
            pArg1->aE8[nLocal21] = (long long)pLocal22;
        }
    }
}
