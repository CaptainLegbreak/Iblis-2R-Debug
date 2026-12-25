// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143744FE0;
struct Object_143744FE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

extern char g_000000014826B528[];   // 0x000000014826B528
extern char g_000000014826B550[];   // 0x000000014826B550
extern char g_000000014826B570[];   // 0x000000014826B570
extern char g_000000014826B590[];   // 0x000000014826B590
void sub_000000014373D0B0(void*);   // 0x000000014373D0B0
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_0000000143746C60(void*);   // 0x0000000143746C60

// 0x0000000143744FE0
void sub_0000000143744FE0(Object_143744FE0* pArg1)
{
    pArg1->p00 = g_000000014826B528;
    pArg1->p08 = g_000000014826B550;
    pArg1->p10 = g_000000014826B570;
    pArg1->p18 = g_000000014826B590;
    sub_0000000143746C60(&pArg1->n20);
    sub_000000014373D200(&pArg1->p18);
    sub_000000014373D1E0(&pArg1->p10);
    sub_000000014373D0B0(pArg1);
}
