// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}

int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
void sub_0000000143DBCC00(void*, void*);   // 0x0000000143DBCC00
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143DBCB60
void sub_0000000143DBCB60(void** pArg1, void* pArg2)
{
    if (*pArg1)
    {
        bgs::protocol::account::v1::GameAccountHandle tLocal1;
        sub_0000000143C89D80(&tLocal1, (int)pArg2);
        sub_0000000143C89E00(&tLocal1, 100);
        sub_0000000143C89DC0(&tLocal1, sub_0000000143C824C0(*pArg1));
        sub_0000000143DBCC00(pArg1, &tLocal1);
        sub_0000000144B4C600(&tLocal1);
    }
}
