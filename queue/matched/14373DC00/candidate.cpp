// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace stdext { struct seekable_buffered_stream; }
namespace stdext {
struct seekable_buffered_stream
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
};
}

extern char g_000000014826AC58[];   // 0x000000014826AC58
extern char g_000000014826AC98[];   // 0x000000014826AC98
extern char g_000000014826ACB8[];   // 0x000000014826ACB8
extern char g_000000014826ACD8[];   // 0x000000014826ACD8
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_000000014373D630(void*);   // 0x000000014373D630
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014373DC00
void sub_000000014373DC00(stdext::seekable_buffered_stream* pArg1)
{
    pArg1->p00 = g_000000014826AC58;
    pArg1->p08 = g_000000014826AC98;
    pArg1->p10 = g_000000014826ACB8;
    pArg1->p58 = g_000000014826ACD8;
    sub_000000014373D200(&pArg1->p58);
    sub_000000014373D630(pArg1);
}
