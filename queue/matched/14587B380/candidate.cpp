// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140885AA0_1;
struct Object_140886B70;
struct Object_1458794A0_1;
struct Object_14587B380;
struct Object_14587B380_1;
struct Object_14587B380
{
    void* _unk0x00[4];
};
struct Object_14587B380_1
{
    void* _unk0x00[5];
};
struct Interface_14587B380
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, void*, void*);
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
    Invalid_Argument(const Invalid_Argument&);   // 0x0000000145879A00
    virtual ~Invalid_Argument() noexcept;
};
}
namespace Botan {
class Decoding_Error : public Botan::Invalid_Argument
{
public:
    Decoding_Error(const Source*);   // 0x0000000145885250
    Decoding_Error(const Decoding_Error&);   // 0x0000000145879940
    virtual ~Decoding_Error() noexcept;   // 0x0000000145879D30
};
}
void* sub_0000000140885AA0_String_00000001407529B0(Object_140885AA0_1*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_00000001458794A0(void*, Object_1458794A0_1*);   // 0x00000001458794A0
void sub_0000000145879C60(void*);   // 0x0000000145879C60

// 0x000000014587B380
void* sub_000000014587B380(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    Object_14587B380 tLocal2;
    ((Interface_14587B380*)pArg1)->vf2(&tLocal2, &nLocal1, pArg3, pArg4);
    if (!nLocal1)
    {
        Object_14587B380_1 tLocal3;
        sub_0000000140885AA0_String_00000001407529B0((Object_140885AA0_1*)(&tLocal3), (void*)"Invalid public key ciphertext, cannot decrypt");
        throw Botan::Decoding_Error((const Source*)(&tLocal3));
        sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    }
    sub_00000001458794A0(pArg2, (Object_1458794A0_1*)(&tLocal2));
    sub_0000000145879C60(&tLocal2);
    return pArg2;
}
