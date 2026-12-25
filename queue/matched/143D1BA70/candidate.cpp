// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D1BA70;
struct Object_143D1BA70_1;
struct Object_143D1BA70_2;
struct Object_143D1BA70_3;
struct Object_143D1BE80;
struct Object_143D29580;
struct Object_143D42710;
struct Object_143D49A70;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D1BA70_3
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D1BA70_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D1BA70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1BA70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}
struct Object_143C7D4F0
{
    char _unk0x00[0xDB0];
};
struct Object_143D29580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143D1BE80(Object_143D1BE80*, void*, void*, Object_143D49A70*);   // 0x0000000143D1BE80
bool sub_0000000143D1CAD0(Object_143D29580*, void*, void*, Object_143D49A70*);   // 0x0000000143D1CAD0
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42B60(void*);   // 0x0000000143D42B60
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510
void* sub_0000000143D4E500(void*);   // 0x0000000143D4E500
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D1BA70
bool sub_0000000143D1BA70(Object_143D29580* pArg1, void* pArg2, void* pArg3, Object_143D49A70* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    bool bLocal1 = false;
    bgs::protocol::account::v1::GameAccountHandle tLocal2;
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    void* pLocal4;
    if (sub_0000000143D24890(pArg1, &pLocal3, &pLocal4, 0, pArg4))
    {
        void* pLocal5;
        if (sub_0000000143D42710((Object_143D42710*)(&((Object_143D1BA70*)sub_0000000143D42750((pLocal5 = &pArg1->n18, sub_0000000143D42250(pLocal5, pLocal4))))->n10)))
        {
            void* pLocal6 = &pArg1->n18;
            Erase(pArg3, sub_0000000143D42B60(&((Object_143D1BA70_1*)sub_0000000143D42750(sub_0000000143D42250(pLocal6, pLocal4)))->n10));
            bLocal1 = true;
        }
    }
    else if (sub_0000000143D1CAD0(pArg1, pArg2, &tLocal2, pArg4))
    {
        Object_143C7D4F0 tLocal7;
        sub_0000000143D1BE80((Object_143D1BE80*)pArg1, &tLocal7, &tLocal2, pArg4);
        if (sub_0000000143C7D4F0(&tLocal7) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1BA70_2*)sub_0000000143C7D510(&tLocal7))->n88)))
        {
            Erase(pArg3, sub_0000000143D4E500(&((Object_143D1BA70_3*)sub_0000000143C7D510(&tLocal7))->n88));
            bLocal1 = true;
        }
        sub_0000000143C7BEA0(&tLocal7);
    }
    bool bLocal8 = bLocal1;
    sub_0000000144B4C600(&tLocal2);
    return bLocal8;
}
