// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D19E50;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D19E50
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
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
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000143D19E50
void* sub_0000000143D19E50(Object_143D19E50* pArg1, void* pArg2)
{
    bgs::protocol::account::v1::GameAccountHandle tLocal1;
    sub_0000000143C89D80(&tLocal1, pArg1->n00);
    sub_0000000143C89DC0(&tLocal1, pArg1->n0C);
    sub_0000000143C89E00(&tLocal1, pArg1->n08);
    sub_0000000144B4C650(pArg2, &tLocal1);
    sub_0000000144B4C600(&tLocal1);
    return pArg2;
}
