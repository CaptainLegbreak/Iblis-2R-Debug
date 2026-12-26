// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14488DC60;
struct Object_14488DD60;
struct Object_14488E7A0;
struct Object_1448A01B0;
struct Object_144A76B60;
struct Object_14488FC80;
struct Object_14488FC80_1;
struct Object_14488FC80_2;
struct Object_1448A01B0
{
    Object_1448A01B0(void*&&, Object_14488FC80*&&, void*);   // 0x00000001448A01B0
    Object_1448A01B0(const Object_1448A01B0&);
    void* _unk0x00[3];
};
struct Object_14488FC80
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x147];
    unsigned char n170;                 // 0x170
};
struct Object_14488FC80_1
{
    long long _unk0x00[5];
};
struct Object_14488FC80_2
{
    long long _unk0x00[5];
};

struct Temp_140335510
{
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Maker_14039A230
{
    Temp_140335510 substr(void*, void*);   // 0x000000014039A230
    // iblis: differs a constructor
};
struct Class_14033D8E0
{
    void* sub_000000014033D8E0(void*);   // 0x000000014033D8E0
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
extern char g_0000000148FE176B[];   // 0x0000000148FE176B
extern char g_0000000148FE179E[];   // 0x0000000148FE179E
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(Object_14488DD60*, int);   // 0x000000014488DD60
void sub_000000014488E7A0(void*, Object_14488E7A0*);   // 0x000000014488E7A0
void* sub_0000000144895EA0(void*, Object_1448A01B0);   // 0x0000000144895EA0
// iblis: differs an object is passed by value
void sub_00000001448A8DD0(void*);   // 0x00000001448A8DD0
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void sub_0000000144A76B60(Object_144A76B60*, void*, void*, void*);   // 0x0000000144A76B60

// 0x000000014488FC80
void sub_000000014488FC80(Object_14488FC80* pArg1, void* pArg2)
{
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x450, "-- CAuthHandler::OnAuthCodeRequestedForChallenge (%s)", sub_000000014033EFC0(pArg2) > (void*)600 ? c_str(((Class_14033D8E0*)((void*)&(const Temp_140335510&)((Maker_14039A230*)pArg2)->substr(0, (void*)600)))->sub_000000014033D8E0((void*)"...")) : c_str(pArg2));
    if (sub_00000001403975D0(pArg2))
    {
        sub_000000014488DC60((Object_14488DC60*)pArg1, 75);
        return;
    }
    Erase(&pArg1->n170, pArg2);
    sub_000000014488DD60((Object_14488DD60*)pArg1, 9);
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x45C, "-- CAuthSession::OnAuthCodeRequestedForChallenge sending credentials");
    void* pLocal1 = sub_00000001448A9680(&pArg1->n28);
    unsigned char nLocal3;
    Object_14488FC80_1 tLocal2;
    String_143E5C680(&tLocal2, g_0000000148FE179E, (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_14488FC80_2 tLocal4;
    sub_0000000144895EA0(&tLocal4, Object_1448A01B0((void*)((void*)sub_000000014488E7A0), +pArg1, g_0000000148FE176B));
    sub_0000000144A76B60((Object_144A76B60*)pLocal1, &pArg1->n170, &tLocal4, &tLocal2);
    sub_00000001448A8DD0(&tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
