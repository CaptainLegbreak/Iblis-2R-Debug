// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_144AC3B70;
struct Object_144B144E0;
namespace bgs { namespace protocol { namespace config { struct RPCMeterConfig; } } }
struct Object_144AC3B70
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x37];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xB];
    int n1D4;                               // 0x1D4
};
namespace bgs { namespace protocol { namespace config { 
struct RPCMeterConfig
{
    void MergeFrom(bgs::protocol::config::RPCMeterConfig const&);   // 0x0000000144E29FC0
};
}}}

void* operator new(unsigned long long);   // 0x00000001437D54F0
bool sub_0000000144AD2E20(void*);   // 0x0000000144AD2E20
void* sub_0000000144AD2FB0(void*);   // 0x0000000144AD2FB0
void* sub_0000000144AD30C0(void*);   // 0x0000000144AD30C0
void sub_0000000144ADC950(void*, void*);   // 0x0000000144ADC950
void sub_0000000144ADC9C0(void*, void*);   // 0x0000000144ADC9C0
void* sub_0000000144B144E0(Object_144B144E0*, void*, void*, int);   // 0x0000000144B144E0
void* sub_0000000144B193A0(void*);   // 0x0000000144B193A0

// 0x0000000144AC3B70
void sub_0000000144AC3B70(Object_144AC3B70* pArg1, bgs::protocol::config::RPCMeterConfig* pArg2, int nArg3, int nArg4)
{
    pArg1->n1D4 = nArg4;
    bgs::protocol::config::RPCMeterConfig* pLocal1 = (bgs::protocol::config::RPCMeterConfig*)sub_0000000144AD2FB0(&pArg1->n190);
    pLocal1->MergeFrom(*pArg2);
    void* pLocal2 = &pArg1->n188;
    Object_144B144E0* pLocal3 = (Object_144B144E0*)operator new(312);
    void* pLocal4;
    if (pLocal3)
    {
        void* pLocal5 = sub_0000000144AD30C0(&pArg1->n190);
        pLocal4 = sub_0000000144B144E0(pLocal3, pArg1, pLocal5, nArg4);
    }
    else
        pLocal4 = nullptr;
    sub_0000000144ADC950(pLocal2, pLocal4);
    switch (nArg3)
    {
    case 1:
        if (!sub_0000000144AD2E20(&pArg1->n1C8))
        {
            void* pLocal6 = &pArg1->n1C8;
            void* pLocal7 = operator new(32);
            sub_0000000144ADC9C0(pLocal6, pLocal7 ? sub_0000000144B193A0(pLocal7) : nullptr);
        }
        break;
    case 0:
        if (sub_0000000144AD2E20(&pArg1->n1C8))
        {
            void* pLocal8 = &pArg1->n1C8;
            sub_0000000144ADC9C0(pLocal8, nullptr);
        }
        break;
    default:
#line 1246 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
        D2_ASSERT(false);
    }
}
