// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8D810;
struct Object_143DA9A80;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143C8D810
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143D1CED0(void*, void*, void*);   // 0x0000000143D1CED0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143C8D810
void sub_0000000143C8D810(Object_143C8D810* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        bgs::protocol::account::v1::GameAccountHandle tLocal1;
        sub_0000000143C89D80(&tLocal1, (int)pArg2);
        sub_0000000143C89DC0(&tLocal1, sub_0000000143C824C0(pArg1->p2878));
        sub_0000000143C89E00(&tLocal1, 100);
        void* pLocal2 = &pArg1->p2878->nF0;
        sub_0000000143D1CED0(pLocal2, &tLocal1, pArg3);
        sub_0000000144B4C600(&tLocal1);
    }
}
