// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451321A0;
struct Object_1451321A0_1;
struct Object_1451321A0_2;
struct Object_1451321A0_3;
struct Object_1451321A0_3
{
    char _unk0x00[0x10];
};
struct Object_1451321A0_2
{
    char _unk0x00[0x38];
};
struct Object_1451321A0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1451321A0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    Object_1451321A0_1* pB0;                // 0xB0
    char _unk0xB8[0x2A];
    unsigned char nE2;                      // 0xE2
    char _unk0xE3[0x25];
    unsigned char n108;                     // 0x108
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000145136E40(void*, void*, void*, void*, void*, void*);   // 0x0000000145136E40
void* sub_0000000145137810(void*, void*);   // 0x0000000145137810
void* sub_0000000145137B00(void*, void*, void*, void*);   // 0x0000000145137B00
void sub_00000001451388E0(void*);   // 0x00000001451388E0
void sub_0000000145138F40(void*);   // 0x0000000145138F40
void* sub_0000000145139090(void*, void*);   // 0x0000000145139090
void* sub_00000001451391F0(void*, void*);   // 0x00000001451391F0

// 0x00000001451321A0
void* sub_00000001451321A0(Object_1451321A0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n88);
    Object_1451321A0_1* pLocal2 = (Object_1451321A0_1*)(&pArg1->pB0->n01);
    pArg1->pB0 = pLocal2;
    Object_1451321A0_1* pLocal3 = pLocal2;
    if (pArg1->nE2)
    {
        Object_1451321A0_1* pLocal4 = pLocal3;
        sub_0000000141066960(&pLocal1);
        return pLocal4;
    }
    Object_1451321A0_2 tLocal5;
    void* pLocal6 = sub_0000000145137B00(&tLocal5, pArg4, &pLocal3, pArg1);
    int nLocal7;
    void* pLocal8 = sub_0000000145137810(&nLocal7, &nArg3);
    Object_1451321A0_3 tLocal9;
    void* pLocal10 = sub_0000000145136E40(&tLocal9, pArg2, &nArg3, pLocal8, pLocal6, &pArg1->n78);
    void* pLocal11 = &pArg1->n108;
    sub_0000000145139090(sub_00000001451391F0(pLocal11, &pLocal3), pLocal10);
    sub_0000000145138F40(&tLocal9);
    sub_00000001451388E0(&tLocal5);
    Object_1451321A0_1* pLocal12 = pLocal3;
    sub_0000000141066960(&pLocal1);
    return pLocal12;
}
