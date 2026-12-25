// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E77EE0;
struct Object_142E77EE0_1;
struct Object_142E77EE0_2;
struct Object_142E77EE0_3;
struct sub_000000014033A950_Object;
struct Object_142E77EE0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_142E77EE0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142E77EE0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_142E77EE0
{
    void* _unk0x00[3];
};

extern char g_000000014B022670[];   // 0x000000014B022670
extern char g_000000014B022698[];   // 0x000000014B022698
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142E7CC50(void*, void*);   // 0x0000000142E7CC50
void sub_0000000142E7E1E0(void*, void*, unsigned char);   // 0x0000000142E7E1E0
void* sub_0000000142E7E2A0(void*, void*, void*, void*, unsigned char);   // 0x0000000142E7E2A0
void* sub_0000000142E7EF50(void*, void*);   // 0x0000000142E7EF50
void* sub_0000000142E7EFB0(void*);   // 0x0000000142E7EFB0
void sub_0000000142E7F8D0(void*);   // 0x0000000142E7F8D0
void* sub_0000000142E83C40(void*);   // 0x0000000142E83C40
void* sub_0000000142E83CA0(void*);   // 0x0000000142E83CA0
void* sub_0000000142E842A0(void*);   // 0x0000000142E842A0
void* sub_0000000142E84310(void*);   // 0x0000000142E84310
void sub_0000000142E862E0(void*, void*);   // 0x0000000142E862E0
void* sub_0000000142E865F0(void*);   // 0x0000000142E865F0

// 0x0000000142E77EE0
void* sub_0000000142E77EE0(void* pArg1)
{
    Object_142E77EE0 tLocal1;
    sub_0000000142E7EFB0(&tLocal1);
    sub_0000000142E862E0(&tLocal1, &((Object_142E77EE0_1*)sub_0000000142E865F0(g_000000014B022698))->n01);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014B022670);
    Object_142E77EE0_2 tLocal3 = {};
    unsigned char nLocal4 = tLocal3.n00;
    unsigned char nLocal5 = nLocal4;
    unsigned char nLocal6 = nLocal5;
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000142E7CC50(&pLocal7, &tLocal1);
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    void* pLocal11 = sub_0000000142E84310(g_000000014B022698);
    void* pLocal12 = sub_0000000142E83CA0(g_000000014B022698);
    void* pLocal13;
    sub_0000000142E7E2A0(&pLocal13, pLocal12, pLocal11, pLocal10, nLocal6);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    Object_142E77EE0_3 tLocal14 = {};
    unsigned char nLocal15 = tLocal14.n00;
    unsigned char nLocal16 = nLocal15;
    void* pLocal17 = sub_0000000142E842A0(&tLocal1);
    void* pLocal18 = sub_0000000142E83C40(&tLocal1);
    sub_0000000142E7E1E0(pLocal18, pLocal17, nLocal16);
    sub_0000000142E7EF50(pArg1, &tLocal1);
    sub_0000000142E7F8D0(&tLocal1);
    return pArg1;
}
