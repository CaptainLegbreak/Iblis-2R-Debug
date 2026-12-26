// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144835F90;
struct Object_144830B90;
struct Object_144830B90_1;
struct Object_144830B90_2;
struct Object_144835F90
{
    Object_144835F90(void*, void*);   // 0x0000000144835F90
    Object_144835F90(const Object_144835F90&);
    void* _unk0x00[14];
};
struct Object_144830B90
{
    int _unk0x00[19];
};
struct Object_144830B90_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144830B90_2
{
    long long _unk0x00[5];
};

namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {
struct FieldOperation
{
    void set_operation(int);   // 0x000000014483BC00
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct Value_144A63130
{
    ~Value_144A63130();   // 0x00000001447FF060
    void* _unk0x00[1];
};
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D4BDE0(void*);   // 0x0000000143D4BDE0
void* sub_0000000143D4C0E0(void*);   // 0x0000000143D4C0E0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
bool sub_0000000144830FC0(void*);   // 0x0000000144830FC0
void sub_0000000144831E50(void*, Object_144835F90);   // 0x0000000144831E50
// iblis: differs an object is passed by value
void* sub_0000000144838040(void*, void*);   // 0x0000000144838040
void* sub_00000001448393E0(void*);   // 0x00000001448393E0
bool sub_000000014483B2E0(void*);   // 0x000000014483B2E0
void* sub_000000014483B5C0(void*);   // 0x000000014483B5C0
void* sub_000000014483B650(void*);   // 0x000000014483B650
void* sub_000000014483B6E0(void*);   // 0x000000014483B6E0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144BC2A70(void*, void*);   // 0x0000000144BC2A70
void sub_0000000144CD7820(void*);   // 0x0000000144CD7820
void sub_0000000144CD7880(void*);   // 0x0000000144CD7880
void sub_0000000144CE4270(int, void*, void*, void*);   // 0x0000000144CE4270

// 0x0000000144830B90
void sub_0000000144830B90(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000144830FC0(pArg2) || sub_000000014483B2E0(pArg3))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\PresenceHandler.cpp", 198, "PresenceHandler::_DoUpdate failed: invalid args", sub_000000014483B2E0(pArg3) ? (void*)"OK" : (void*)"empty");
        if (sub_000000014481AE30(pArg4))
        {
            sub_0000000140C8D7C0(pArg4, 7);
        }
        return;
    }
    Object_144830B90 tLocal1;
    sub_0000000144CD7820(&tLocal1);
    sub_0000000144838040(sub_000000014483B5C0(&tLocal1), pArg2);
    void* pLocal2 = pArg3;
    Object_144830B90_1* pLocal3 = (Object_144830B90_1*)sub_0000000143D4BDE0(pLocal2);
    void* pLocal4 = sub_0000000143D4C0E0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_144830B90_1*)(&pLocal3->n28))
    {
        void* pLocal5 = pLocal3;
        void* pLocal6 = sub_00000001448393E0(sub_000000014483B6E0(&tLocal1));
        ((bgs::protocol::presence::v1::FieldOperation*)pLocal6)->set_operation(1);
        void* pLocal7 = sub_000000014483B650(pLocal6);
        sub_0000000144BC2A70(pLocal7, pLocal5);
    }
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\PresenceHandler.cpp", 220, "Publishing presence update request");
    Object_144830B90_2 tLocal8;
    sub_0000000144831E50(&tLocal8, Object_144835F90(pArg4, &tLocal1));
    sub_0000000144CE4270(sub_0000000144A13080(pArg1), &tLocal1, &tLocal8, 0);
    ((Value_144A63130*)(&tLocal8))->Value_144A63130::~Value_144A63130();
    sub_0000000144CD7880(&tLocal1);
}
