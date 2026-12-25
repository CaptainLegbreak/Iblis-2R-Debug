// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1459EDB70;
struct Object_1459EDB70_1;
struct Object_1459EDB70_2;
struct Object_1459EDB70
{
    void* _unk0x00[5];
};
struct Object_1459EDB70_1
{
    void* _unk0x00[5];
};
struct Object_1459EDB70_2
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
class System_Error : public Botan::Exception
{
public:
    System_Error(const Source*, int);   // 0x00000001458858D0
    System_Error(const System_Error&);   // 0x00000001458AF710
    virtual ~System_Error() noexcept;   // 0x0000000145886E80
    char _unk[8];
};
}
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_0000000143844570(void*, void*, void*);   // 0x0000000143844570
void* sub_000000014397C1F0(void*, void*, void*);   // 0x000000014397C1F0

// 0x00000001459EDB70
void sub_00000001459EDB70(void* pArg1, void* pArg2)
{
    Object_1459EDB70_2 tLocal3;
    Object_1459EDB70_1 tLocal2;
    Object_1459EDB70 tLocal1;
    sub_0000000143844570(&tLocal1, sub_0000000143844570(&tLocal2, sub_000000014397C1F0(&tLocal3, (void*)"Failed to load ", pArg1), (void*)": "), pArg2 ? (void*)pArg2 : (void*)"Unknown error");
    sub_0000000140886B70((Object_140886B70*)(&tLocal2));
    sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    throw Botan::System_Error((const Source*)(&tLocal1), 0);
    sub_0000000140886B70((Object_140886B70*)(&tLocal1));
}
