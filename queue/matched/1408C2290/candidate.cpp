// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C2290;
struct Object_1408C2290
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0xF];
    unsigned char n5E8;                     // 0x5E8
    char _unk0x5E9[0xF];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x47];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x57];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x37];
    unsigned char n6D0;                     // 0x6D0
};

extern char g_0000000145CAE190[];   // 0x0000000145CAE190
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
float sub_000000014040E250(void*);   // 0x000000014040E250
void sub_00000001405186A0(void*);   // 0x00000001405186A0
float sub_0000000140572060(void*);   // 0x0000000140572060
float sub_0000000140727BC0(void*);   // 0x0000000140727BC0
void sub_00000001408C2270(void*);   // 0x00000001408C2270

// 0x00000001408C2290
float sub_00000001408C2290(Object_1408C2290* pArg1)
{
    pArg1->p00 = g_0000000145CAE190;
    sub_000000014040E250(&pArg1->n6D0);
    sub_00000001403D4E00(&pArg1->n698);
    sub_0000000140572060(&pArg1->n640);
    sub_00000001408C2270(&pArg1->n5F8);
    sub_00000001405186A0(&pArg1->n5E8);
    sub_00000001405186A0(&pArg1->n5D8);
    return sub_0000000140727BC0(pArg1);
}
