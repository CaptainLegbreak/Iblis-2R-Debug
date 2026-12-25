// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8CF80;
struct Object_143C8CF80_1;
struct Object_143DA9A80;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143C8CF80_1
{
    void* _unk0x00[6];
};
struct Object_143C8CF80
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

void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
int sub_0000000143D1BFC0(void*, void*, void*, void*, unsigned char);   // 0x0000000143D1BFC0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143C8CF80
unsigned char sub_0000000143C8CF80(Object_143C8CF80* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        bgs::protocol::account::v1::GameAccountHandle tLocal2;
        sub_0000000143C89D80(&tLocal2, (int)pArg2);
        sub_0000000143C89DC0(&tLocal2, sub_0000000143C824C0(pArg1->p2878));
        sub_0000000143C89E00(&tLocal2, 100);
        Object_143C8CF80_1 tLocal3;
        sub_0000000143C7A790(&tLocal3, 1);
        void* pLocal4 = &pArg1->p2878->nF0;
        bLocal1 = sub_0000000143D1BFC0(pLocal4, &tLocal2, pArg3, &tLocal3, 0) == 2;
        sub_0000000143C7C260(&tLocal3);
        sub_0000000144B4C600(&tLocal2);
    }
    return bLocal1;
}
