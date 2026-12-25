// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Object_140886B70;
struct Object_1459EDA40;
struct Object_1459EDA40_1;
struct Object_1459EDA40_2;
struct Object_1459EDA40_3;
struct Object_1459EDA40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
};
struct Object_1459EDA40_1
{
    void* _unk0x00[5];
};
struct Object_1459EDA40_2
{
    void* _unk0x00[5];
};
struct Object_1459EDA40_3
{
    void* _unk0x00[5];
};

struct Source;
namespace stdext {
class exception
{
public:
    exception(const exception&);   // 0x00000001431F1850
    virtual ~exception() noexcept;
    char _unk[8];
};
}
namespace Botan {
class Exception : public stdext::exception
{
public:
    Exception(const Exception&);   // 0x0000000145879990
    virtual ~Exception() noexcept;
    char _unk[40];
};
}
namespace Botan {
class Invalid_Argument : public Botan::Exception
{
public:
    Invalid_Argument(const Source*);   // 0x0000000145884E40
    Invalid_Argument(const Invalid_Argument&);   // 0x0000000145879A00
    virtual ~Invalid_Argument() noexcept;   // 0x0000000145879D90
};
}
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* c_str(void*);   // 0x000000014088A710
void* sub_0000000143844510(void*, void*, void*);   // 0x0000000143844510
void* sub_0000000143844570(void*, void*, void*);   // 0x0000000143844570
void* sub_000000014397C1F0(void*, void*, void*);   // 0x000000014397C1F0

// 0x00000001459EDA40
void* sub_00000001459EDA40(Object_1459EDA40* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = c_str(pArg2);
    void* pLocal3 = pArg1->p28;
    pLocal1 = GetProcAddress(pLocal3, pLocal2);
    if (!pLocal1)
    {
        Object_1459EDA40_1 tLocal4;
        Object_1459EDA40_2 tLocal5;
        Object_1459EDA40_3 tLocal6;
        throw Botan::Invalid_Argument((const Source*)sub_0000000143844510(&tLocal4, sub_0000000143844570(&tLocal5, sub_000000014397C1F0(&tLocal6, (void*)"Failed to resolve symbol ", pArg2), (void*)" in "), &pArg1->n00));
        sub_0000000140886B70((Object_140886B70*)(&tLocal4));
        sub_0000000140886B70((Object_140886B70*)(&tLocal5));
        sub_0000000140886B70((Object_140886B70*)(&tLocal6));
    }
    return pLocal1;
}
