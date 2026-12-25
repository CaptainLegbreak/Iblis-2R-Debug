// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144840610;
struct Object_144840610_1;
struct Object_144840610_2;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_144840610_2
{
    char _unk0x00[0x50];
};
struct Object_144840610_1
{
    char _unk0x00[0x40];
};
struct Object_144840610
{
    char _unk0x00[0x20];
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144843210(void*, void*, void*);   // 0x0000000144843210
void* sub_0000000144843290(void*, void*, void*);   // 0x0000000144843290
void sub_00000001448549E0(void*);   // 0x00000001448549E0
void sub_0000000144854A20(void*);   // 0x0000000144854A20
bool sub_0000000144A27210(void*, void*);   // 0x0000000144A27210
bool sub_0000000144A273B0(void*, void*);   // 0x0000000144A273B0
void* sub_0000000144A59680(void*);   // 0x0000000144A59680
void* sub_0000000144A596C0(void*);   // 0x0000000144A596C0
bool sub_0000000144A5C7A0(void*, void*);   // 0x0000000144A5C7A0
bool sub_0000000144A5C900(void*, void*);   // 0x0000000144A5C900
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000144840610
unsigned char sub_0000000144840610(void* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    Object_144840610 tLocal2;
    sub_0000000144B4B120(&tLocal2);
    bgs::protocol::account::v1::GameAccountHandle tLocal3;
    if (sub_0000000144A27210(pArg2, &tLocal2))
    {
        void* pLocal4 = sub_0000000144A59680(pArg3);
        Object_144840610_1 tLocal5;
        void* pLocal6 = sub_0000000144843210(&tLocal5, pArg1, &tLocal2);
        bLocal1 = sub_0000000144A5C7A0(pLocal4, pLocal6);
        sub_00000001448549E0(&tLocal5);
    }
    else if (sub_0000000144A273B0(pArg2, &tLocal3))
    {
        void* pLocal7 = sub_0000000144A596C0(pArg3);
        Object_144840610_2 tLocal8;
        void* pLocal9 = sub_0000000144843290(&tLocal8, pArg1, &tLocal3);
        bLocal1 = sub_0000000144A5C900(pLocal7, pLocal9);
        sub_0000000144854A20(&tLocal8);
    }
    else
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 83, (char const*)"CPresenceHandler ::DestroyRecord unhandled entity");
    bool bLocal10 = bLocal1;
    sub_0000000144B4C600(&tLocal3);
    sub_0000000144B4B170(&tLocal2);
    return bLocal10;
}
