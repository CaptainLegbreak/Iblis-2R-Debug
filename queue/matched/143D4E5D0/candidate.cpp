// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4E5D0;
struct Object_143D4E5D0_1;
struct Object_143D4E5D0_2;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D4E5D0_2
{
    void* _unk0x00[2];
};
struct Object_143D4E5D0_1
{
    char _unk0x00[0x8];
};
struct Object_143D4E5D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    int n78;                                // 0x78
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    Object_143D4E5D0_1 t80;                 // 0x80
    Object_143D4E5D0_1 t88;                 // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
};
}}}}

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_0000000143CD4AE0(void*);   // 0x0000000143CD4AE0
void* sub_0000000143CD6CC0(void*, void*);   // 0x0000000143CD6CC0
void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0

// 0x0000000143D4E5D0
void* sub_0000000143D4E5D0(Object_143D4E5D0* pArg1, void* pArg2, void* pArg3)
{
    ((bgs::protocol::account::v1::GameAccountHandle*)(&pArg1->n00))->bgs::protocol::account::v1::GameAccountHandle::GameAccountHandle();
    sub_0000000143CD4AE0(&pArg1->n28);
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    sub_00000001403D4130(&pArg1->t80);
    sub_00000001403D4130(&pArg1->t88);
    pArg1->n90 = 0;
    sub_00000001403D4130(&pArg1->n98);
    sub_0000000143CD6CC0(&pArg1->n28, pArg2);
    sub_0000000143D41DC0(&pArg1->n00, pArg3);
    Object_143D4E5D0_2 tLocal1;
    pArg1->t88 = *(Object_143D4E5D0_1*)sub_00000001403981F0(&tLocal1);
    pArg1->t80 = pArg1->t88;
    pArg1->n78 = 0;
    return pArg1;
}
