// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B17B80;
struct Object_144B17B80_1;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144B17B80_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xCF];
    void* pD8;                              // 0xD8
};
struct Object_144B17B80
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xCF];
    void* pD8;                              // 0xD8
};
namespace bgs { namespace protocol { 
struct Header
{
    Header(bgs::protocol::Header const&);   // 0x0000000144E32FE0
};
}}

// 0x0000000144B17B80
void* sub_0000000144B17B80(Object_144B17B80* pArg1, Object_144B17B80_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    bgs::protocol::Header* pLocal1 = (bgs::protocol::Header*)(&pArg1->n08);
    pLocal1->bgs::protocol::Header::Header(*(bgs::protocol::Header const*)(&pArg2->n08));
    pArg1->pD8 = pArg2->pD8;
    return pArg1;
}
