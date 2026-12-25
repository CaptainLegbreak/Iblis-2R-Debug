// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144840050;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_144840050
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
void* sub_000000014483FCF0(void*, void*, unsigned char, void*);   // 0x000000014483FCF0
void* sub_000000014483FEA0(void*, void*, unsigned char, void*);   // 0x000000014483FEA0
bool sub_0000000144A27210(void*, void*);   // 0x0000000144A27210
bool sub_0000000144A273B0(void*, void*);   // 0x0000000144A273B0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000144840050
void* sub_0000000144840050(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_144840050 tLocal1;
    sub_0000000144B4B120(&tLocal1);
    if (sub_0000000144A27210(pArg2, &tLocal1))
    {
        void* pLocal2 = sub_000000014483FCF0(pArg1, &tLocal1, nArg3, pArg4);
        sub_0000000144B4B170(&tLocal1);
        return pLocal2;
    }
    bgs::protocol::account::v1::GameAccountHandle tLocal3;
    if (sub_0000000144A273B0(pArg2, &tLocal3))
    {
        void* pLocal4 = sub_000000014483FEA0(pArg1, &tLocal3, nArg3, pArg4);
        sub_0000000144B4C600(&tLocal3);
        sub_0000000144B4B170(&tLocal1);
        return pLocal4;
    }
    LogWrite((char const*)"\"bgs_client\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x52A, (char const*)"Could not convert entity id to valid presence type");
    void* pLocal5 = nullptr;
    sub_0000000144B4C600(&tLocal3);
    sub_0000000144B4B170(&tLocal1);
    return pLocal5;
}
