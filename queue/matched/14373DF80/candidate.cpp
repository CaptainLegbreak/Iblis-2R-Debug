// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace stdext { struct memory_stream; }
namespace stdext {
struct memory_stream
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
}

extern char g_000000014826AEB8[];   // 0x000000014826AEB8
extern char g_000000014826AEE0[];   // 0x000000014826AEE0
extern char g_000000014826AF00[];   // 0x000000014826AF00
extern char g_000000014826AF20[];   // 0x000000014826AF20
extern char g_000000014826AF50[];   // 0x000000014826AF50
extern char g_000000014826AF70[];   // 0x000000014826AF70
void sub_000000014373D0B0(void*);   // 0x000000014373D0B0
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_000000014373D370(void*);   // 0x000000014373D370
void sub_000000014373D390(void*);   // 0x000000014373D390

// 0x000000014373DF80
void sub_000000014373DF80(stdext::memory_stream* pArg1)
{
    pArg1->p00 = g_000000014826AEB8;
    pArg1->p08 = g_000000014826AEE0;
    pArg1->p10 = g_000000014826AF00;
    pArg1->p18 = g_000000014826AF20;
    pArg1->p20 = g_000000014826AF50;
    pArg1->p28 = g_000000014826AF70;
    sub_000000014373D390(&pArg1->p28);
    sub_000000014373D370(&pArg1->p20);
    sub_000000014373D200(&pArg1->p18);
    sub_000000014373D1E0(&pArg1->p10);
    sub_000000014373D0B0(pArg1);
}
