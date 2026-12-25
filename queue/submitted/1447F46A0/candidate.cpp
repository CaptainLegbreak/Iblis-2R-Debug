// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4B40;
struct Object_1447F4B40_1;
struct Object_1447FAA90;
struct Object_1447F46A0;
struct Object_1447F46A0_1;
struct Object_1447F46A0_2;
struct Object_1447FAA90
{
    Object_1447FAA90(void*&&, Object_1447F46A0*&&, void*, void*);   // 0x00000001447FAA90
    Object_1447FAA90(const Object_1447FAA90&);
    void* _unk0x00[8];
};
struct Object_1447F46A0
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_1447F46A0_1
{
    long long _unk0x00[5];
};
struct Object_1447F46A0_2
{
    long long _unk0x00[5];
};

extern char g_0000000148FA755F[];   // 0x0000000148FA755F
extern char g_0000000148FA7584[];   // 0x0000000148FA7584
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447F4B40(Object_1447F4B40_1*, Object_1447F4B40*, void*);   // 0x00000001447F4B40
void sub_00000001447F6B70(void*, Object_1447FAA90);   // 0x00000001447F6B70
// iblis: differs an object is passed by value
void* sub_00000001447FC310(void*);   // 0x00000001447FC310
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void sub_00000001447FF4E0(void*, void*);   // 0x00000001447FF4E0
bool sub_00000001447FF6E0(void*);   // 0x00000001447FF6E0
void sub_00000001448009C0(void*, void*, void*);   // 0x00000001448009C0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void* sub_0000000144B4E570(void*);   // 0x0000000144B4E570
void sub_0000000144B4E5C0(void*);   // 0x0000000144B4E5C0
void sub_0000000144C92970(int, void*, void*, void*);   // 0x0000000144C92970

// 0x00000001447F46A0
void sub_00000001447F46A0(Object_1447F46A0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001447FF6E0(&pArg1->n120))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 80, "-- CSessionHandler::_DoDestroySession A destroy session request is already in flight! This request will be dropped. -- ");
        Object_1447F46A0_1 tLocal1;
        sub_00000001448009C0(pArg3, g_0000000148FA7584, sub_0000000144B4E570(&tLocal1));
        sub_0000000144B4E5C0(&tLocal1);
        return;
    }
    sub_00000001447FF4E0(&pArg1->n120, sub_00000001447FC310(pArg3));
    Object_1447F46A0_2 tLocal2;
    sub_00000001447F6B70(&tLocal2, Object_1447FAA90((void*)((void*)sub_00000001447F4B40), +pArg1, g_0000000148FA755F, pArg2));
    sub_0000000144C92970(sub_0000000144A13080(pArg1), pArg2, &tLocal2, 0);
    sub_00000001447FF060(&tLocal2);
}
