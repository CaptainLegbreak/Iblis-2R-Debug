// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145317DC0;
struct Object_1453195B0;
struct Object_1453195B0_1;
struct Object_1453195B0_2;
struct Object_1453195B0_3;
struct Object_1453195B0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1453195B0_1
{
    long long _unk0x00[7];
};
struct Object_1453195B0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
};
struct Object_1453195B0_3
{
    double f00;                         // 0x00
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* sub_0000000145039BB0();   // 0x0000000145039BB0
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_0000000145317DC0(Object_145317DC0*, void*);   // 0x0000000145317DC0
void* sub_000000014531A4E0(void*);   // 0x000000014531A4E0
namespace classic { namespace protocol { namespace v1 { namespace game_proxy { namespace UDPPacket { 
bool has_field11(void*);   // 0x000000014531B7E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}}}}
void* sub_000000014531BB70(void*);   // 0x000000014531BB70
int sub_000000014531BB90(void*);   // 0x000000014531BB90
unsigned short sub_000000014531BBB0(void*);   // 0x000000014531BBB0
bool sub_000000014531CA00(void*);   // 0x000000014531CA00

// 0x00000001453195B0
void sub_00000001453195B0(Object_1453195B0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)((unsigned long long)((char*)sub_0000000145039BB0() - (char*)sub_000000014531BB70(pArg2)) / 1000);
    Object_1453195B0_3* pLocal2 = 0;
    void* pLocal3 = &pArg1->n38;
    unsigned short nLocal4 = sub_000000014531BBB0(sub_000000014531A4E0(pArg2));
    int nLocal5 = sub_000000014531BB90(sub_000000014531A4E0(pArg2));
    Object_1453195B0_1 tLocal7;
    Object_1453195B0_2* pLocal6 = (Object_1453195B0_2*)sub_0000000145317DC0((Object_145317DC0*)pLocal3, sub_000000014515E960(&tLocal7, nLocal5, nLocal4));
    ((Inner_141321170*)(&tLocal7))->Inner_141321170::~Inner_141321170();
    if (classic::protocol::v1::game_proxy::UDPPacket::has_field11(pArg2) && sub_000000014531CA00(sub_000000014531A4E0(pArg2)))
    {
        pLocal2 = (Object_1453195B0_3*)(&pLocal6->n48);
    }
    else
    {
        pLocal2 = (Object_1453195B0_3*)(&pLocal6->n50);
    }
    if (pLocal2->f00 > 0.001)
    {
        pLocal2->f00 = pLocal2->f00 * 0.9 + (double)(unsigned long long)pLocal1 * 0.1;
        return;
    }
    pLocal2->f00 = (double)(unsigned long long)pLocal1;
}
