// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1451D4570)(void*, void*, void*, void*, void*);
struct Object_1451D4570;
struct Object_1451D4570_1;
struct Object_1451D4570_10;
struct Object_1451D4570_11;
struct Object_1451D4570_12;
struct Object_1451D4570_13;
struct Object_1451D4570_14;
struct Object_1451D4570_15;
struct Object_1451D4570_16;
struct Object_1451D4570_17;
struct Object_1451D4570_2;
struct Object_1451D4570_3;
struct Object_1451D4570_4;
struct Object_1451D4570_5;
struct Object_1451D4570_6;
struct Object_1451D4570_7;
struct Object_1451D4570_8;
struct Object_1451D4570_9;
struct Object_1451D4570_17
{
    void* _unk0x00[2];
};
struct Object_1451D4570_16
{
    void* _unk0x00[7];
};
struct Object_1451D4570_15
{
    void* _unk0x00[2];
};
struct Object_1451D4570_14
{
    void* _unk0x00[2];
};
struct Object_1451D4570_13
{
    char _unk0x00[0x38];
};
struct Object_1451D4570_12
{
    void* _unk0x00[2];
};
struct Object_1451D4570_11
{
    void* _unk0x00[7];
};
struct Object_1451D4570_10
{
    void* _unk0x00[2];
};
struct Object_1451D4570_9
{
    void* _unk0x00[2];
};
struct Object_1451D4570_8
{
    char _unk0x00[0x8];
    Fn_1451D4570 p08;                       // 0x08
};
struct Object_1451D4570_7
{
    char _unk0x00[0x38];
};
struct Object_1451D4570_6
{
    void* _unk0x00[2];
};
struct Object_1451D4570_5
{
    void* _unk0x00[7];
};
struct Object_1451D4570_4
{
    void* _unk0x00[2];
};
struct Object_1451D4570_3
{
    void* _unk0x00[2];
};
struct Object_1451D4570_2
{
    void* _unk0x00[5];
};
struct Object_1451D4570_1
{
    char _unk0x00[0x10];
    Fn_1451D4570 p10;                       // 0x10
};
struct Object_1451D4570
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    Object_1451D4570_8** p68;               // 0x68
    Object_1451D4570_1** p70;               // 0x70
    char _unk0x78[0x30];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    unsigned char nD1;                      // 0xD1
    char _unk0xD2[0x6];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    int n100;                               // 0x100
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001404863D0(void*);   // 0x00000001404863D0
int sub_0000000145039C00();   // 0x0000000145039C00
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E5B0(void*, void*);   // 0x000000014515E5B0
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
void* sub_00000001451CFEC0(void*, void*, void*);   // 0x00000001451CFEC0
void* sub_00000001451CFF30(void*, void*, void*);   // 0x00000001451CFF30
void sub_00000001451D2FD0(void*);   // 0x00000001451D2FD0
void* sub_00000001451D6F10(void*, void*);   // 0x00000001451D6F10

// 0x00000001451D4570
void sub_00000001451D4570(Object_1451D4570* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    pArg1->nD0 = 0;
    pArg1->nD1 = 0;
    sub_00000001404863D0(&pArg1->nB8);
    Erase(&pArg1->nD8, pArg2);
    pArg1->n100 = sub_0000000145039C00();
    if (nArg3)
    {
        Object_1451D4570_1** pLocal1 = pArg1->p70;
        Fn_1451D4570 pLocal2 = (*pArg1->p70)->p10;
        Object_1451D4570_2 tLocal3;
        Object_1451D4570_2* pLocal4 = &tLocal3;
        int nLocal5;
        void* pLocal6 = sub_00000001403353E0(pLocal4, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal5));
        Object_1451D4570_3 tLocal7;
        Object_1451D4570_3* pLocal8 = &tLocal7;
        void* pLocal9 = &pArg1->n08;
        Object_1451D4570_4 tLocal10;
        void* pLocal11 = sub_00000001451CFF30(pLocal8, sub_00000001451D6F10(pLocal9, &tLocal10), nullptr);
        Object_1451D4570_5 tLocal12;
        Object_1451D4570_5* pLocal13 = &tLocal12;
        void* pLocal14 = sub_000000014515E5B0(pLocal13, pArg2);
        Object_1451D4570_6 tLocal15;
        sub_00000001451941D0(&pArg1->nA8, pLocal2(pLocal1, &tLocal15, pLocal14, pLocal11, pLocal6));
        sub_000000014517B5E0(&tLocal15);
        sub_00000001451D2FD0(&tLocal10);
        return;
    }
    if (sub_00000001403975D0(pArg4))
    {
        Object_1451D4570_7 tLocal16 = {};
        sub_0000000145167E40(&tLocal16);
        Object_1451D4570_8** pLocal17 = pArg1->p68;
        Fn_1451D4570 pLocal18 = (*pArg1->p68)->p08;
        Object_1451D4570_9 tLocal19;
        Object_1451D4570_9* pLocal20 = &tLocal19;
        void* pLocal21 = &pArg1->n08;
        Object_1451D4570_10 tLocal22;
        void* pLocal23 = sub_00000001451CFEC0(pLocal20, sub_00000001451D6F10(pLocal21, &tLocal22), nullptr);
        Object_1451D4570_11 tLocal24;
        Object_1451D4570_11* pLocal25 = &tLocal24;
        void* pLocal26 = sub_000000014515E5B0(pLocal25, pArg2);
        Object_1451D4570_12 tLocal27;
        sub_00000001451941D0(&pArg1->nA8, pLocal18(pLocal17, &tLocal27, pLocal26, pLocal23, &tLocal16));
        sub_000000014517B5E0(&tLocal27);
        sub_00000001451D2FD0(&tLocal22);
        sub_0000000145157E50(&tLocal16);
        return;
    }
    Object_1451D4570_8** pLocal28 = pArg1->p68;
    Fn_1451D4570 pLocal29 = (*pArg1->p68)->p08;
    Object_1451D4570_13 tLocal30;
    void* pLocal31 = sub_000000014515E7B0(&tLocal30, pArg4);
    Object_1451D4570_14 tLocal32;
    Object_1451D4570_14* pLocal33 = &tLocal32;
    void* pLocal34 = &pArg1->n08;
    Object_1451D4570_15 tLocal35;
    void* pLocal36 = sub_00000001451CFEC0(pLocal33, sub_00000001451D6F10(pLocal34, &tLocal35), nullptr);
    Object_1451D4570_16 tLocal37;
    Object_1451D4570_16* pLocal38 = &tLocal37;
    void* pLocal39 = sub_000000014515E5B0(pLocal38, pArg2);
    Object_1451D4570_17 tLocal40;
    sub_00000001451941D0(&pArg1->nA8, pLocal29(pLocal28, &tLocal40, pLocal39, pLocal36, pLocal31));
    sub_000000014517B5E0(&tLocal40);
    sub_00000001451D2FD0(&tLocal35);
    sub_0000000145157E50(&tLocal30);
}
