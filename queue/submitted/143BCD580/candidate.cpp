// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BCD580;
struct Object_143BCD580
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

namespace google { namespace protobuf { namespace io { namespace CodedInputStream { void Advance(Object_143BCD580* pArg1, int nArg2); } } } }

// 0x0000000143BCD580
void google::protobuf::io::CodedInputStream::Advance(Object_143BCD580* pArg1, int nArg2)
{
    pArg1->n08 = (long long)nArg2 + pArg1->n08;
}
