// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace stdext { struct memory_output_stream; }
namespace stdext {
struct memory_output_stream
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
}

extern char g_000000014826AE48[];   // 0x000000014826AE48
extern char g_000000014826AE68[];   // 0x000000014826AE68
extern char g_000000014826AE98[];   // 0x000000014826AE98
void sub_000000014373D090(void*);   // 0x000000014373D090
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_000000014373D390(void*);   // 0x000000014373D390

// 0x000000014373DF10
void sub_000000014373DF10(stdext::memory_output_stream* pArg1)
{
    pArg1->p00 = g_000000014826AE48;
    pArg1->p08 = g_000000014826AE68;
    pArg1->p10 = g_000000014826AE98;
    sub_000000014373D390(&pArg1->p10);
    sub_000000014373D200(&pArg1->p08);
    sub_000000014373D090(pArg1);
}
