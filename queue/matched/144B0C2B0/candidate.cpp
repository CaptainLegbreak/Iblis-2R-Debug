// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B0C2B0)(void*);
struct Object_144B0C2B0;
struct Object_144B0C2B0_1;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144B0C2B0_1
{
    char _unk0x00[0x18];
    Fn_144B0C2B0 p18;                       // 0x18
};
struct Object_144B0C2B0
{
    Object_144B0C2B0_1* p00;                // 0x00
};
namespace bgs { namespace protocol { 
struct Header
{
    Header();   // 0x0000000144E32EB0
};
}}

// 0x0000000144B0C2B0
void* sub_0000000144B0C2B0(Object_144B0C2B0* pArg1)
{
    ((bgs::protocol::Header*)(&pArg1->p00))->bgs::protocol::Header::Header();
    pArg1->p00->p18(&pArg1->p00);
    return pArg1;
}
