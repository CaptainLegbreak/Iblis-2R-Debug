// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D251C0;
struct Object_143D251C0_3;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}

void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143D251C0(Object_143D251C0_3*, void*, void**, unsigned char, Object_143D251C0*);   // 0x0000000143D251C0
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D254E0
bool sub_0000000143D254E0(Object_143D251C0_3* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, Object_143D251C0* pArg5)
{
    bgs::protocol::account::v1::GameAccountHandle tLocal1;
    sub_0000000143C89D80(&tLocal1, (int)pArg2);
    sub_0000000143C89E00(&tLocal1, 100);
    sub_0000000143C89DC0(&tLocal1, 0x4F5349);
    bool bLocal2 = sub_0000000143D251C0(pArg1, &tLocal1, (void**)pArg3, nArg4, pArg5);
    sub_0000000144B4C600(&tLocal1);
    return bLocal2;
}
