// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FE7B0;
struct Object_1416FE7B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xB7];
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x6];
    unsigned char n150;                     // 0x150
};

extern char g_0000000145FD90A8[];   // 0x0000000145FD90A8
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001416F9790(void*);   // 0x00000001416F9790
void* sub_000000014177A5B0(void*);   // 0x000000014177A5B0

// 0x00000001416FE7B0
void* sub_00000001416FE7B0(Object_1416FE7B0* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145FD90A8;
    sub_00000001416F9790(&pArg1->n08);
    sub_000000014052EE80(&pArg1->n90);
    void* pLocal1 = &pArg1->n148;
    sub_00000001403449C0(pLocal1, 0);
    pArg1->n149 = 0;
    sub_000000014177A5B0(&pArg1->n150);
    sub_00000001404B6580(&pArg1->n90, pArg2);
    return pArg1;
}
