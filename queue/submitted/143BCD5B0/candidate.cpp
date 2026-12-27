// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace google { namespace protobuf { namespace io { struct CodedInputStream; }}}
namespace google { namespace protobuf { namespace io {
struct CodedInputStream
{
    char _unk0x00[0x8];
    long long buffer_;                      // 0x08
    long long buffer_end_;                  // 0x10
};
}}}

// 0x0000000143BCD5B0
int sub_0000000143BCD5B0(google::protobuf::io::CodedInputStream* pArg1)
{
    return pArg1->buffer_end_ - pArg1->buffer_;
}
