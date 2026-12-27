// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace stdext { struct seekable_buffered_output_stream; }
namespace stdext {
struct seekable_buffered_output_stream
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
};
}

extern char g_000000014826ABF8[];   // 0x000000014826ABF8
extern char g_000000014826AC28[];   // 0x000000014826AC28
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_000000014373D4F0(void*);   // 0x000000014373D4F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014373D9E0
void sub_000000014373D9E0(stdext::seekable_buffered_output_stream* pArg1)
{
    pArg1->p00 = g_000000014826ABF8;
    pArg1->p30 = g_000000014826AC28;
    sub_000000014373D200(&pArg1->p30);
    sub_000000014373D4F0(pArg1);
}
