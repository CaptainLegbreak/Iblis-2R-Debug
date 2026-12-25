// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B32B60;
struct Object_144B32B60_1;
struct Object_144B32B60_2;
struct Object_144B32B60_3;
struct Object_144B32B60_4;
struct Object_144B32B60_5;
struct Object_144B33DD0;
namespace bgs { namespace protocol { namespace config { struct RPCMethodConfig; } } }
struct Object_144B32B60_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B32B60_4
{
    char _unk0x00[0x20];
};
struct Object_144B32B60_3
{
    char _unk0x00[0x70];
};
struct Object_144B32B60_2
{
    char _unk0x00[0x18];
};
struct Object_144B32B60_1
{
    char _unk0x00[0x18];
};
struct Object_144B32B60
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
namespace bgs { namespace protocol { namespace config { 
struct RPCMethodConfig
{
    void MergeFrom(bgs::protocol::config::RPCMethodConfig const&);   // 0x0000000144E28260
};
}}}

void sub_0000000144AD21F0(void*);   // 0x0000000144AD21F0
void* sub_0000000144B33480(void*, void*, void*);   // 0x0000000144B33480
void* sub_0000000144B33DD0(Object_144B33DD0*, void*, void*);   // 0x0000000144B33DD0
bool sub_0000000144B34830(void*, void*);   // 0x0000000144B34830
void* sub_0000000144B349B0(void*);   // 0x0000000144B349B0
void* sub_0000000144B35710(void*, void*);   // 0x0000000144B35710
void* sub_0000000144B35AB0(void*, void*, void*);   // 0x0000000144B35AB0

// 0x0000000144B32B60
void sub_0000000144B32B60(Object_144B32B60* pArg1, int nArg2, bgs::protocol::config::RPCMethodConfig* pArg3)
{
    void* pLocal1 = &pArg1->n60;
    Object_144B32B60_1 tLocal2;
    sub_0000000144B35AB0(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n60;
    Object_144B32B60_2 tLocal4;
    if (sub_0000000144B34830(&tLocal2, sub_0000000144B35710(pLocal3, &tLocal4)))
    {
        Object_144B33DD0* pLocal5 = (Object_144B33DD0*)(&pArg1->n60);
        Object_144B32B60_3 tLocal6;
        Object_144B32B60_4 tLocal7;
        sub_0000000144B33DD0(pLocal5, &tLocal7, sub_0000000144B33480(&tLocal6, &nArg2, pArg3));
        sub_0000000144AD21F0(&tLocal6);
        return;
    }
    bgs::protocol::config::RPCMethodConfig* pLocal8 = (bgs::protocol::config::RPCMethodConfig*)(&((Object_144B32B60_5*)sub_0000000144B349B0(&tLocal2))->n08);
    pLocal8->MergeFrom(*pArg3);
}
