// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371B2E0;
struct Object_14371B2E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

extern char g_000000014824D040[];   // 0x000000014824D040
extern char g_000000014824D0B8[];   // 0x000000014824D0B8
extern char g_000000014824D0F8[];   // 0x000000014824D0F8
void* sub_000000014371D5B0(void*);   // 0x000000014371D5B0
void* sub_000000014371D5E0(void*);   // 0x000000014371D5E0
void* sub_000000014371D610(void*);   // 0x000000014371D610

// 0x000000014371B2E0
void* sub_000000014371B2E0(Object_14371B2E0* pArg1)
{
    sub_000000014371D5E0(pArg1);
    sub_000000014371D610(&pArg1->p08);
    sub_000000014371D5B0(&pArg1->p10);
    pArg1->p00 = g_000000014824D040;
    pArg1->p08 = g_000000014824D0B8;
    pArg1->p10 = g_000000014824D0F8;
    pArg1->n18 = -1;
    pArg1->n1C = -1;
    pArg1->n20 = -1;
    pArg1->n24 = -1;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    return pArg1;
}
