// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C57A0;
struct Object_1404C57A0_1;
struct Object_1404C57A0_2;
struct Object_1404C57A0_3;
struct Object_1404C57A0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1404C57A0_2
{
    void* _unk0x00[3];
};
struct Object_1404C57A0_1
{
    void* _unk0x00[6];
};
struct Object_1404C57A0
{
    void* _unk0x00[3];
};

void* sub_00000001404C5370(void*, void*);   // 0x00000001404C5370
void* sub_00000001404C70D0(void*, void*);   // 0x00000001404C70D0
void* sub_00000001404C73F0(void*);   // 0x00000001404C73F0
void* sub_00000001404C74D0(void*);   // 0x00000001404C74D0
void sub_00000001404C7810(void*, void*, void*, void*, unsigned char);   // 0x00000001404C7810
void* sub_00000001404C7D70(void*, void*);   // 0x00000001404C7D70
void* sub_00000001404C8360(void*, void*);   // 0x00000001404C8360
void* sub_00000001404C83C0(void*);   // 0x00000001404C83C0
void sub_00000001404C86A0(void*);   // 0x00000001404C86A0
void sub_00000001404CD6E0(void*, void*);   // 0x00000001404CD6E0
void* sub_00000001404CE160(void*);   // 0x00000001404CE160
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080

// 0x00000001404C57A0
void* sub_00000001404C57A0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1404C57A0 tLocal1;
    sub_00000001404C83C0(&tLocal1);
    Object_1404C57A0_1 tLocal2;
    Object_1404C57A0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)16, sub_00000001404C5370(pLocal3, *(void**)sub_00000001404C7D70(&pLocal4, &tLocal1)));
    sub_00000001404C8360(pArg1, &tLocal1);
    sub_00000001404C86A0(&tLocal1);
    return pArg1;
    Object_1404C57A0_2 tLocal5;
    sub_00000001404C83C0(&tLocal5);
    sub_00000001404CD6E0(&tLocal5, sub_00000001404CE160(&tLocal1));
    Object_1404C57A0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001404C70D0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001404C74D0(&tLocal1);
    void* pLocal15 = sub_00000001404C73F0(&tLocal1);
    void* pLocal16;
    sub_00000001404C7810(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001404C8360(pArg1, &tLocal5);
    sub_00000001404C86A0(&tLocal5);
    sub_00000001404C86A0(&tLocal1);
    return pArg1;
}
