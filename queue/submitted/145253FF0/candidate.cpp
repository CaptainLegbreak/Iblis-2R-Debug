// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145253FF0)(void*, void*, void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145253FF0;
struct Object_145253FF0_1;
struct Object_145253FF0_2;
struct Object_145253FF0_3;
struct Object_145253FF0_4;
namespace classic { namespace protocol { namespace v1 { namespace game_proxy { struct UDPPacket; } } } }
namespace classic { namespace protocol { namespace v1 { namespace game_proxy { enum UDPType : int; } } } }
struct Object_145253FF0_4
{
    void* _unk0x00[7];
};
struct Object_145253FF0_3
{
    char _unk0x00[0x8];
    Fn_145253FF0 p08;                       // 0x08
};
struct Object_145253FF0_2
{
    char _unk0x00[0x38];
};
struct Object_145253FF0_1
{
    char _unk0x00[0x38];
};
struct Object_145253FF0
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                     // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                     // 0x270
};
struct Buffer
{
    char _unk0x00[0x28];
};
namespace classic { namespace protocol { namespace v1 { namespace game_proxy { 
struct UDPPacket
{
    void set_field1(classic::protocol::v1::game_proxy::UDPType);   // 0x0000000145266F70
    char _unk0x00[0x70];
};
}}}}
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014524FC10(void*, void*);   // 0x000000014524FC10
void* sub_00000001452504F0(void*);   // 0x00000001452504F0
void* sub_0000000145250510(void*);   // 0x0000000145250510
void* sub_00000001452505B0(void*);   // 0x00000001452505B0
void* sub_000000014525DB20(void*);   // 0x000000014525DB20
void* sub_0000000145266BB0(void*, void*);   // 0x0000000145266BB0
void* sub_000000014531DEE0(void*, void*);   // 0x000000014531DEE0
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000145253FF0
void sub_0000000145253FF0(Object_145253FF0** pArg1)
{
    classic::protocol::v1::game_proxy::UDPPacket tLocal1;
    sub_0000000145565280(&tLocal1);
    (&tLocal1)->set_field1((classic::protocol::v1::game_proxy::UDPType)2);
    sub_0000000145266BB0(&tLocal1, sub_000000014525DB20(sub_00000001452505B0(&(*pArg1)->n260)));
    void* pLocal2 = sub_00000001452504F0(&(*pArg1)->n270);
    Object_145253FF0_1 tLocal3;
    sub_000000014531DEE0(pLocal2, &tLocal3);
    Object_145253FF0_2 tLocal4;
    sub_0000000145157200(&tLocal4, &tLocal3);
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal5;
        sub_0000000145127D70(&tLocal5, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 0x468);
        sub_000000014524FC10(sub_00000001403BD1A0(&tLocal5.n68, (void*)"Send ProxyHeader req to: "), &tLocal4);
        sub_0000000145127F90((Object_145127F90*)(&tLocal5));
    }
    Buffer tLocal6;
    sub_0000000145691A60(&tLocal1, &tLocal6);
    for (int nLocal7 = 0; nLocal7 < 3; ++nLocal7)
    {
        Object_145253FF0_3** pLocal8 = (Object_145253FF0_3**)sub_0000000145250510(&(*pArg1)->n250);
        Fn_145253FF0 pLocal9 = (*pLocal8)->p08;
        void* pLocal10 = sub_000000014033EFC0(&tLocal6);
        void* pLocal11 = sub_000000014033DF70(&tLocal6);
        Object_145253FF0_4 tLocal12;
        Object_145253FF0_4* pLocal13 = &tLocal12;
        void* pLocal14 = sub_0000000145157200(pLocal13, &tLocal3);
        pLocal9(pLocal8, pLocal14, pLocal11, pLocal10);
    }
    FreeBuffer(tLocal6);
    sub_0000000145157E50(&tLocal4);
    sub_0000000145157E50(&tLocal3);
    sub_00000001455652D0(&tLocal1);
}
