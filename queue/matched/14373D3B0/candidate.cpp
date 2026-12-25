// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373D3B0;
struct Object_14373D3B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern char g_000000014826AA58[];   // 0x000000014826AA58
extern char g_000000014826AA98[];   // 0x000000014826AA98
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_000000014373D070(void*);   // 0x000000014373D070
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0

// 0x000000014373D3B0
void sub_000000014373D3B0(Object_14373D3B0* pArg1)
{
    pArg1->p00 = g_000000014826AA58;
    pArg1->p08 = g_000000014826AA98;
    sub_00000001403871B0(&pArg1->n10);
    sub_000000014373D1E0(&pArg1->p08);
    sub_000000014373D070(pArg1);
}
