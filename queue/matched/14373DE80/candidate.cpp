// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace stdext { struct memory_input_stream; }
namespace stdext {
struct memory_input_stream
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
}

extern char g_000000014826AD08[];   // 0x000000014826AD08
extern char g_000000014826AD30[];   // 0x000000014826AD30
extern char g_000000014826AD50[];   // 0x000000014826AD50
extern char g_000000014826AD80[];   // 0x000000014826AD80
void sub_000000014373D070(void*);   // 0x000000014373D070
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_000000014373D370(void*);   // 0x000000014373D370

// 0x000000014373DE80
void sub_000000014373DE80(stdext::memory_input_stream* pArg1)
{
    pArg1->p00 = g_000000014826AD08;
    pArg1->p08 = g_000000014826AD30;
    pArg1->p10 = g_000000014826AD50;
    pArg1->p18 = g_000000014826AD80;
    sub_000000014373D370(&pArg1->p18);
    sub_000000014373D200(&pArg1->p10);
    sub_000000014373D1E0(&pArg1->p08);
    sub_000000014373D070(pArg1);
}
