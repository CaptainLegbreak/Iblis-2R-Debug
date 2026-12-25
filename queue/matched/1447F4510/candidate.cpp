// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4A30;
struct Object_1447F4A30_1;
struct Object_1447FA9C0;
struct Object_1447F4510;
struct Object_1447F4510_1;
struct Object_1447F4510_2;
struct Object_1447FA9C0
{
    Object_1447FA9C0(void*&&, Object_1447F4510*&&, void*, void*, void*);   // 0x00000001447FA9C0
    Object_1447FA9C0(const Object_1447FA9C0&);
    void* _unk0x00[16];
};
struct Object_1447F4510
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};
struct Object_1447F4510_1
{
    long long _unk0x00[5];
};
struct Object_1447F4510_2
{
    long long _unk0x00[5];
};

extern char g_0000000148FA755F[];   // 0x0000000148FA755F
extern char g_0000000148FA7583[];   // 0x0000000148FA7583
extern char g_0000000148FA7584[];   // 0x0000000148FA7584
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447F4A30(Object_1447F4A30_1*, Object_1447F4A30*, void*, void*);   // 0x00000001447F4A30
void sub_00000001447F6A50(void*, Object_1447FA9C0);   // 0x00000001447F6A50
// iblis: differs an object is passed by value
void* sub_00000001447FC310(void*);   // 0x00000001447FC310
void sub_00000001447FF090(void*);   // 0x00000001447FF090
void sub_00000001447FF4E0(void*, void*);   // 0x00000001447FF4E0
bool sub_00000001447FF6E0(void*);   // 0x00000001447FF6E0
void sub_00000001448009C0(void*, void*, void*);   // 0x00000001448009C0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void* sub_0000000144B4E570(void*);   // 0x0000000144B4E570
void sub_0000000144B4E5C0(void*);   // 0x0000000144B4E5C0
void sub_0000000144C925E0(int, void*, void*, void*);   // 0x0000000144C925E0

// 0x00000001447F4510
void sub_00000001447F4510(Object_1447F4510* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001447FF6E0(&pArg1->nF8))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 53, "-- CSessionHandler::_DoCreateSession A create session request is already in flight! This request will be dropped. -- ");
        Object_1447F4510_1 tLocal1;
        sub_00000001448009C0(pArg3, g_0000000148FA7584, sub_0000000144B4E570(&tLocal1));
        sub_0000000144B4E5C0(&tLocal1);
        return;
    }
    sub_00000001447FF4E0(&pArg1->nF8, sub_00000001447FC310(pArg3));
    Object_1447F4510_2 tLocal2;
    sub_00000001447F6A50(&tLocal2, Object_1447FA9C0((void*)((void*)sub_00000001447F4A30), +pArg1, g_0000000148FA755F, g_0000000148FA7583, pArg2));
    sub_0000000144C925E0(sub_0000000144A13080(pArg1), pArg2, &tLocal2, 0);
    sub_00000001447FF090(&tLocal2);
}
