// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace stdext { struct seekable_buffered_input_stream; }
namespace stdext {
struct seekable_buffered_input_stream
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x30];
    void* p40;                              // 0x40
};
}

extern char g_000000014826AB68[];   // 0x000000014826AB68
extern char g_000000014826ABA8[];   // 0x000000014826ABA8
extern char g_000000014826ABC8[];   // 0x000000014826ABC8
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_000000014373D3B0(void*);   // 0x000000014373D3B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014373D7D0
void sub_000000014373D7D0(stdext::seekable_buffered_input_stream* pArg1)
{
    pArg1->p00 = g_000000014826AB68;
    pArg1->p08 = g_000000014826ABA8;
    pArg1->p40 = g_000000014826ABC8;
    sub_000000014373D200(&pArg1->p40);
    sub_000000014373D3B0(pArg1);
}
