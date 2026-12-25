// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145254750)(void*, void*, void*, void*);
struct Buffer;
struct Object_145254750;
struct Object_145254750_1;
struct Object_145254750_2;
struct Object_145254750_3;
namespace classic { namespace protocol { namespace v1 { namespace game_proxy { struct UDPPacket; } } } }
namespace classic { namespace protocol { namespace v1 { namespace game_proxy { enum UDPType : int; } } } }
struct Object_145254750_3
{
    void* _unk0x00[7];
};
struct Object_145254750_2
{
    char _unk0x00[0x8];
    Fn_145254750 p08;                       // 0x08
};
struct Object_145254750_1
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
};
struct Object_145254750
{
    Object_145254750_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x30];
};
namespace classic { namespace protocol { namespace v1 { namespace game_proxy { 
struct UDPPacket
{
    void set_field1(classic::protocol::v1::game_proxy::UDPType);   // 0x0000000145266F70
    char _unk0x00[0x70];
};
}}}}

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000145233F60(void*);   // 0x0000000145233F60
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145250510(void*);   // 0x0000000145250510
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000145254750
unsigned char sub_0000000145254750(Object_145254750* pArg1)
{
    if (!sub_0000000145233F60(pArg1->p00))
        return 0;
    classic::protocol::v1::game_proxy::UDPPacket tLocal1;
    sub_0000000145565280(&tLocal1);
    (&tLocal1)->set_field1((classic::protocol::v1::game_proxy::UDPType)3);
    Buffer tLocal2;
    sub_0000000145691A60(&tLocal1, &tLocal2);
    Object_145254750_2** pLocal3 = (Object_145254750_2**)sub_0000000145250510(&pArg1->p00->n250);
    Fn_145254750 pLocal4 = (*pLocal3)->p08;
    void* pLocal5 = sub_000000014033EFC0(&tLocal2);
    void* pLocal6 = sub_000000014033DF70(&tLocal2);
    Object_145254750_3 tLocal7;
    Object_145254750_3* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000145157200(pLocal8, &pArg1->n08);
    pLocal4(pLocal3, pLocal9, pLocal6, pLocal5);
    unsigned char nLocal10 = 1;
    FreeBuffer(tLocal2);
    sub_00000001455652D0(&tLocal1);
    return nLocal10;
}
