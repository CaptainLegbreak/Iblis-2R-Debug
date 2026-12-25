// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DAFB0;
struct Object_1434DAFB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern char g_000000014826B4D8[];   // 0x000000014826B4D8
extern char g_000000014826B4F8[];   // 0x000000014826B4F8
void* sub_00000001434DB030(void*, void*);   // 0x00000001434DB030
void* sub_00000001434DB060(void*);   // 0x00000001434DB060
void* sub_00000001434DB120(void*);   // 0x00000001434DB120

// 0x00000001434DAFB0
void* sub_00000001434DAFB0(Object_1434DAFB0* pArg1)
{
    sub_00000001434DB060(pArg1);
    sub_00000001434DB120(&pArg1->p08);
    sub_00000001434DB030(&pArg1->n10, (void*)-1);
    pArg1->p00 = g_000000014826B4D8;
    pArg1->p08 = g_000000014826B4F8;
    return pArg1;
}
