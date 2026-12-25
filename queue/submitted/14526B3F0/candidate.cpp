// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14526B3F0;
struct Object_14526B3F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_00000001493B38A8[];   // 0x00000001493B38A8
void* sub_0000000143E15360(void*);   // 0x0000000143E15360
void* sub_000000014526C7E0(void*);   // 0x000000014526C7E0

// 0x000000014526B3F0
void* sub_000000014526B3F0(Object_14526B3F0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143E15360(pArg1);
    pArg1->p00 = g_00000001493B38A8;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    sub_000000014526C7E0(&pArg1->n18);
    return pArg1;
}
