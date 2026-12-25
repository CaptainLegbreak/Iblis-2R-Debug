// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483BC90;
struct Object_14483BC90_1;
struct Object_14483BC90_2;
struct Object_14483BC90_3;
struct Object_14483BC90_3
{
    void* _unk0x00[4];
};
struct Object_14483BC90_2
{
    void* _unk0x00[3];
};
struct Object_14483BC90_1
{
    void* _unk0x00[3];
};
struct Object_14483BC90
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x4F];
    unsigned char n128;                     // 0x128
};

extern char g_0000000148FC2379[];   // 0x0000000148FC2379
extern char g_0000000148FC237A[];   // 0x0000000148FC237A
extern char g_0000000148FC237B[];   // 0x0000000148FC237B
extern char g_0000000148FCB158[];   // 0x0000000148FCB158
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_0000000143775CD0(void*);   // 0x0000000143775CD0
void* sub_000000014480B760(void*);   // 0x000000014480B760
void* sub_0000000144830020(void*, void*);   // 0x0000000144830020
int sub_000000014483E5C0(void*, void*, void*);   // 0x000000014483E5C0
void sub_000000014483E650(void*, void*, void*);   // 0x000000014483E650
void sub_000000014483E7F0(void*, int, int, void*);   // 0x000000014483E7F0
void* sub_0000000144841D60(void*);   // 0x0000000144841D60
void* sub_000000014484C9A0(void*, void*, void*, void*, void*);   // 0x000000014484C9A0
void* sub_000000014484CA50(void*, void*, void*, void*, void*);   // 0x000000014484CA50
void* sub_000000014484CD80(void*, void*, void*, void*, void*, void*);   // 0x000000014484CD80
void* sub_000000014484EAA0(void*);   // 0x000000014484EAA0
void* sub_000000014484EB10(void*, void*, void*, void*);   // 0x000000014484EB10
void* sub_0000000144850790(void*);   // 0x0000000144850790
void* sub_00000001448507C0(void*);   // 0x00000001448507C0
void* sub_0000000144852E60(void*);   // 0x0000000144852E60
void sub_0000000144854BC0(void*);   // 0x0000000144854BC0
void* sub_0000000144854CF0(void*, void*);   // 0x0000000144854CF0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120

// 0x000000014483BC90
void* sub_000000014483BC90(Object_14483BC90* pArg1, void* pArg2)
{
    sub_0000000144830020(pArg1, pArg2);
    pArg1->p00 = g_0000000148FCB158;
    sub_0000000144852E60(&pArg1->n28);
    sub_0000000143775CD0(&pArg1->n48);
    sub_000000014484EAA0(&pArg1->n68);
    sub_0000000141549ED0(&pArg1->n70);
    sub_0000000144841D60(&pArg1->n98);
    sub_0000000144B4B120(&pArg1->nA0);
    sub_000000014480B760(&pArg1->nC0);
    sub_0000000144850790(&pArg1->nD8);
    sub_00000001448507C0(&pArg1->n128);
    Object_14483BC90* pLocal1 = pArg1;
    void* pLocal2 = (void*)sub_000000014483E650;
    Object_14483BC90_1 tLocal3;
    void* pLocal4 = sub_000000014484CA50(&tLocal3, &pLocal2, &pLocal1, g_0000000148FC2379, g_0000000148FC237A);
    Object_14483BC90* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_000000014483E5C0;
    Object_14483BC90_2 tLocal7;
    void* pLocal8 = sub_000000014484C9A0(&tLocal7, &pLocal6, &pLocal5, g_0000000148FC2379, g_0000000148FC237A);
    Object_14483BC90* pLocal9 = pArg1;
    void* pLocal10 = (void*)sub_000000014483E7F0;
    Object_14483BC90_3 tLocal11;
    void* pLocal12 = sub_000000014484CD80(&tLocal11, &pLocal10, &pLocal9, g_0000000148FC2379, g_0000000148FC237A, g_0000000148FC237B);
    void* pLocal13;
    sub_0000000144854CF0(&pArg1->n98, sub_000000014484EB10(&pLocal13, pLocal12, pLocal8, pLocal4));
    sub_0000000144854BC0(&pLocal13);
    return pArg1;
}
