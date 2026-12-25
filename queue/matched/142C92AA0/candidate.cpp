// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92AA0;
#pragma pack(push, 1)
struct Object_142C92AA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    void* p04;                              // 0x04
    void* p0C;                              // 0x0C
    void* p14;                              // 0x14
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
#pragma pack(pop)

extern void* g_000000014797B338;   // 0x000000014797B338
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0

// 0x0000000142C92AA0
void* sub_0000000142C92AA0(Object_142C92AA0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p04 = g_000000014797B338;
    pArg1->p0C = g_000000014797B338;
    pArg1->p14 = g_000000014797B338;
    sub_000000014055D2E0(&pArg1->n20);
    return pArg1;
}
