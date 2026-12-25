// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8C0D0;
struct Object_143C99540;
struct Object_143C99540_1;
struct Object_143DA9A80;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143C8C0D0
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
    unsigned char n2880;                    // 0x2880
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x30];
};
}}}}
struct Object_143C99540_1
{
    char _unk0x00[0x180];
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

float sub_0000000140F824A0(void*);   // 0x0000000140F824A0
void* sub_0000000143C697D0(void*);   // 0x0000000143C697D0
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C99540(Object_143C99540*, Object_143C99540_1*);   // 0x0000000143C99540
bool sub_0000000143D1EB40(void*, void*, void*);   // 0x0000000143D1EB40
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143C8C0D0
void* sub_0000000143C8C0D0(Object_143C8C0D0* pArg1, Object_143C99540* pArg2)
{
    Object_143C99540_1 tLocal1;
    sub_0000000143C697D0(&tLocal1);
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        bgs::protocol::account::v1::GameAccountHandle tLocal2;
        void* pLocal3 = &pArg1->p2878->nF0;
        void* pLocal4 = sub_0000000143C84C70(&pArg1->n2880);
        sub_0000000143D1EB40(pLocal3, pLocal4, &tLocal1);
        sub_0000000144B4C600(&tLocal2);
    }
    sub_0000000143C99540(pArg2, &tLocal1);
    sub_0000000140F824A0(&tLocal1);
    return pArg2;
}
