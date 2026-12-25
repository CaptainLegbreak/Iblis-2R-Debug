// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B17480;
struct Object_144B17480
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xCF];
    void* pD8;                          // 0xD8
};

namespace bgs {
namespace protocol {
struct Header
{
    Header();   // 0x0000000144E32EB0
    void* _unk0x00[1];
};
}
}

// 0x0000000144B17480
void* sub_0000000144B17480(Object_144B17480* pArg1, int nArg2)
{
    pArg1->n00 = nArg2;
    ((bgs::protocol::Header*)(&pArg1->n08))->bgs::protocol::Header::Header();
    pArg1->pD8 = 0;
    return pArg1;
}
