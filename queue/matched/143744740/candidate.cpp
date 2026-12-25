// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143744740;
struct Object_143744740
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_000000014826B460[];   // 0x000000014826B460
extern char g_000000014826B488[];   // 0x000000014826B488
extern char g_000000014826B4A8[];   // 0x000000014826B4A8
void sub_000000014373D070(void*);   // 0x000000014373D070
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_0000000143746C60(void*);   // 0x0000000143746C60

// 0x0000000143744740
void sub_0000000143744740(Object_143744740* pArg1)
{
    pArg1->p00 = g_000000014826B460;
    pArg1->p08 = g_000000014826B488;
    pArg1->p10 = g_000000014826B4A8;
    sub_0000000143746C60(&pArg1->n18);
    sub_000000014373D200(&pArg1->p10);
    sub_000000014373D1E0(&pArg1->p08);
    sub_000000014373D070(pArg1);
}
